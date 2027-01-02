// Source exposure: mixed (the pinned image listing and its RTTI; names and bodies of the public Fallout 4 sibling decompilation; community declarations).
// Code origin: adapted from the sibling sources named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf650e0 NiPathInterpolator::Update1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_1_f2.cpp:252
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_2_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_2_o2.cpp:556
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_3_f2.cpp:123
// Adapted bodies: Update, GetLoc, GenPathInterp, GetPathKeys and the search by length of NiPathInterpolator from momusdigital/f4_decomp@ac7151ed, CC0-1.0; GetLocByDistance also follows the merged NiPathInterpolator_f66680.cpp, which adapts the same source.
// IsSamePoint, Invalidate: GUESS(low)
#include "NiPathInterpolator_f650e0.h"

#include <cmath>

// Says whether two points agree in every coordinate.
static inline bool IsSamePoint(const NiPoint3& a_first, const NiPoint3& a_second)
{
    return a_first.x == a_second.x && a_first.y == a_second.y && a_first.z == a_second.z;
}

// Marks every part of a transform as not set.
static inline void Invalidate(NiQuatTransform& a_value)
{
    a_value.translate.x = -FLT_MAX;
    a_value.rotate.x = -FLT_MAX;
    a_value.scale = -FLT_MAX;
}

// The keys of the path, with their number, type and size. Without path data there are none.
inline const NiPosKey* NiPathInterpolator::GetPathKeys(
    std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const
{
    const NiPosKey* keys = nullptr;
    if (m_spPathData) {
        keys = m_spPathData->GetAnim(a_numKeys, a_type, a_keySize);
    } else {
        a_numKeys = 0;
        a_type = NiAnimationKey::NOINTERP;
        a_keySize = 0;
    }
    return keys;
}

// The keys that give the part of the path for a time, in the same way.
inline const NiFloatKey* NiPathInterpolator::GetPercentKeys(
    std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const
{
    const NiFloatKey* keys = nullptr;
    if (m_spPctData) {
        a_numKeys = m_spPctData->m_uiNumKeys;
        a_type = m_spPctData->m_eType;
        a_keySize = m_spPctData->m_ucKeySize;
        keys = m_spPctData->m_pkKeys;
    } else {
        a_numKeys = 0;
        a_type = NiAnimationKey::NOINTERP;
        a_keySize = 0;
    }
    return keys;
}

// Finds the keys by the length of the path, then corrects the place between them with steps along the derivative.
// noinline: own body at 0xf66680; 0xf650e0 calls it
__declspec(noinline) inline void NiPathInterpolator::GetLocByDistance(
    float a_part, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction)
{
    constexpr int   kMaxSteps = 32;
    constexpr float kTolerance = 0.0001f;

    const std::uint32_t numKeys = m_spPathData ? m_spPathData->m_uiNumKeys : 0;
    if (a_part == 0.0f) {
        a_index0 = 0;
        a_index1 = 1;
        a_fraction = 0.0f;
        return;
    }
    if (a_part < 0.0f) {
        a_part = fmodf(a_part, 1.0f) + 1.0f;
    }
    if (a_part == 1.0f) {
        a_index0 = numKeys - 2;
        a_index1 = numKeys - 1;
        a_fraction = 1.0f;
        return;
    }
    if (a_part > 1.0f) {
        a_part = fmodf(a_part, 1.0f);
    }

    const float   distance = a_part * m_fTotalLength;
    float         localDistance = 0.0f;
    float         fraction = 0.0f;
    std::uint32_t start = 0;
    std::uint32_t end = 1;
    for (; start < numKeys - 1; ++start, ++end) {
        if (distance <= m_pfPartialLength[end]) {
            localDistance = distance - m_pfPartialLength[start];
            fraction = localDistance / (m_pfPartialLength[end] - m_pfPartialLength[start]);
            break;
        }
    }
    for (int step = 0; step < kMaxSteps; ++step) {
        const float error = PathLength(start, end, fraction) - localDistance;
        if (fabsf(error) <= kTolerance) {
            break;
        }
        std::uint32_t           count;
        NiAnimationKey::KeyType type;
        std::uint8_t            keySize;
        const NiPosKey*         keys = GetPathKeys(count, type, keySize);
        Point_f6ffb0            derivative;
        g_first_331e190[type](fraction, keys->GetKeyAt(start, keySize), keys->GetKeyAt(end, keySize), derivative);
        fraction -= error / derivative.Length();
    }
    a_index0 = start;
    a_index1 = end;
    a_fraction = fraction;
}

// Looks for the keys from the last place on and once more from the start.
inline void NiPathInterpolator::GetLoc(float a_time, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction)
{
    if (GetConstantVelocity()) {
        GetLocByDistance(a_time, a_index0, a_index1, a_fraction);
        m_uiLastPathIdx = a_index0;
        return;
    }

    // NOTE: original quirk: without path data the null key list is still read below.
    std::uint32_t           numKeys;
    NiAnimationKey::KeyType type;
    std::uint8_t            keySize;
    const NiPosKey*         keys = GetPathKeys(numKeys, type, keySize);

    if (a_time <= keys->m_fTime) {
        a_index0 = 0;
        a_index1 = 1;
        a_fraction = 0.0f;
        return;
    }
    if (a_time >= keys->GetKeyAt(numKeys - 1, keySize)->m_fTime) {
        a_index0 = numKeys - 2;
        a_index1 = numKeys - 1;
        a_fraction = 1.0f;
        return;
    }

    bool          firstPass = true;
    std::uint32_t next = 0;
    std::uint32_t index = m_uiLastPathIdx;
    while (index < numKeys - 1) {
        const float start = keys->GetKeyAt(index, keySize)->m_fTime;
        if (a_time == start) {
            m_uiLastPathIdx = index;
            next = index + 1;
            break;
        } else if (a_time > start && a_time < keys->GetKeyAt(index + 1, keySize)->m_fTime) {
            m_uiLastPathIdx = index;
            next = index + 1;
            break;
        }

        if (index == numKeys - 2 && firstPass) {
            index = 0;
            firstPass = false;
        } else {
            ++index;
        }
    }

    a_fraction = (a_time - keys->GetKeyAt(index, keySize)->m_fTime) /
        (keys->GetKeyAt(next, keySize)->m_fTime - keys->GetKeyAt(index, keySize)->m_fTime);
    a_index0 = index;
    a_index1 = next;
}

// Asks the function of the key type for the point.
inline NiPoint3 NiPathInterpolator::GenPathInterp(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction) const
{
    std::uint32_t           numKeys;
    NiAnimationKey::KeyType type;
    std::uint8_t            keySize;
    const NiPosKey*         keys = GetPathKeys(numKeys, type, keySize);
    NiPoint3                point(0.0f, 0.0f, 0.0f);
    g_posKeyInterpFunctions331e070[type](
        a_fraction, keys->GetKeyAt(a_index0, keySize), keys->GetKeyAt(a_index1, keySize), &point);
    return point;
}

// Gives the place on the path at a time and, when the path is followed, the rotation that goes with it. A second call
// for the same time gives the last result again.
bool NiPathInterpolator::Update1(float a_time, NiObjectNET*, NiQuatTransform& a_value)
{
    if (a_time == lastTime) {
        if (IsSamePoint(position, g_unsetPoint20cf2c0)) {
            Invalidate(a_value);
            return false;
        }
        a_value.translate = position;
        if (GetFollow()) {
            a_value.rotate = rotation;
        }
        return true;
    }

    std::uint32_t           numKeys;
    NiAnimationKey::KeyType type;
    std::uint8_t            keySize;
    const NiFloatKey*       keys = GetPercentKeys(numKeys, type, keySize);
    if (!keys || !m_spPathData || !m_spPathData->m_pkKeys) {
        return false;
    }

    std::uint32_t index0;
    std::uint32_t index1;
    float         fraction;
    GetLoc(NiFloatKey::GenInterp(a_time, keys, type, numKeys, m_uiLastPctIdx, keySize), index0, index1, fraction);

    if (GetFollow()) {
        NiMatrix3 frame;
        CalcRefFrame(index0, index1, fraction, frame);
        FromRotation(rotation, frame);
    }
    position = GenPathInterp(index0, index1, fraction);
    a_value.translate = position;
    if (GetFollow()) {
        a_value.rotate = rotation;
    }
    // NOTE: original quirk: the time goes to a member of its own, not to the one that the test above reads.
    lastUpdate = a_time;
    return true;
}

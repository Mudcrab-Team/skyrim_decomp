// Source exposure: mixed (the pinned image listing and its RTTI; names and bodies of the public Fallout 4 sibling decompilation; community declarations).
// Code origin: adapted from the sibling sources named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf82aa0 NiPathController::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_o2.cpp:1426
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_o2.cpp:1470
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_2_f2.cpp:44
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_1_f2.cpp:30
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c41380.cpp:179
// Adapted bodies: NiPathController::Update, GetLoc, GenPathInterp, GetLocByDistance and CalcRefFrame from momusdigital/f4_decomp@ac7151ed, CC0-1.0; GetLoc and GetLocByDistance also follow the merged NiPathController_f84050.cpp and NiPathController_f83e00.cpp, which adapt the same sources.
// SetAxis, GetAxis, Reverse, Blend, Multiply: GUESS(low)
// MakeRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "NiPathController_f82aa0.h"

#include <cmath>

// Writes a direction to one column of a matrix.
static inline void SetAxis(NiMatrix3& a_matrix, std::uint32_t a_column, const Point_f6ffb0& a_axis)
{
    a_matrix.SetCol(a_column, a_axis.x, a_axis.y, a_axis.z);
}

// Reads a direction from one column of a matrix.
static inline Point_f6ffb0 GetAxis(const NiMatrix3& a_matrix, std::uint32_t a_column)
{
    return Point_f6ffb0(a_matrix.entry[0][a_column], a_matrix.entry[1][a_column], a_matrix.entry[2][a_column]);
}

// The opposite direction.
static inline Point_f6ffb0 Reverse(const Point_f6ffb0& a_axis)
{
    return Point_f6ffb0(-a_axis.x, -a_axis.y, -a_axis.z);
}

// The sum of two directions, each with a weight.
static inline Point_f6ffb0 Blend(const Point_f6ffb0& a_first, float a_firstWeight, const Point_f6ffb0& a_second, float a_secondWeight)
{
    return Point_f6ffb0(a_first.x * a_firstWeight + a_second.x * a_secondWeight, a_first.y * a_firstWeight + a_second.y * a_secondWeight,
        a_first.z * a_firstWeight + a_second.z * a_secondWeight);
}

// The turn by an angle around an axis of unit length.
static inline NiMatrix3 MakeRotation(float a_angle, const Point_f6ffb0& a_axis)
{
    const float sine = sinf(a_angle);
    const float cosine = cosf(a_angle);
    const float rest = 1.0f - cosine;
    NiMatrix3   turn;
    turn.entry[0][0] = a_axis.x * a_axis.x * rest + cosine;
    turn.entry[0][1] = a_axis.x * a_axis.y * rest + a_axis.z * sine;
    turn.entry[0][2] = a_axis.x * a_axis.z * rest - a_axis.y * sine;
    turn.entry[1][0] = a_axis.x * a_axis.y * rest - a_axis.z * sine;
    turn.entry[1][1] = a_axis.y * a_axis.y * rest + cosine;
    turn.entry[1][2] = a_axis.y * a_axis.z * rest + a_axis.x * sine;
    turn.entry[2][0] = a_axis.x * a_axis.z * rest + a_axis.y * sine;
    turn.entry[2][1] = a_axis.y * a_axis.z * rest - a_axis.x * sine;
    turn.entry[2][2] = a_axis.z * a_axis.z * rest + cosine;
    return turn;
}

// The product of two matrices.
static inline NiMatrix3 Multiply(const NiMatrix3& a_left, const NiMatrix3& a_right)
{
    NiMatrix3 product;
    for (std::uint32_t row = 0; row < 3; ++row) {
        for (std::uint32_t column = 0; column < 3; ++column) {
            product.entry[row][column] = a_left.entry[row][0] * a_right.entry[0][column] +
                a_left.entry[row][1] * a_right.entry[1][column] + a_left.entry[row][2] * a_right.entry[2][column];
        }
    }
    return product;
}

// Finds the keys by the length of the path, then corrects the place between them with steps along the derivative.
// noinline: own body at 0xf83e00, recorded in NiPathController_f83e00.cpp; 0xf82aa0 calls it
__declspec(noinline) inline void NiPathController::GetLocByDistance(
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
        const NiPosKey*         keys;
        if (m_spPathData) {
            keys = m_spPathData->GetAnim(count, type, keySize);
        } else {
            keys = nullptr;
            type = NiAnimationKey::NOINTERP;
            keySize = 0;
        }
        Point_f6ffb0 derivative;
        g_first_331e190[type](fraction, keys->GetKeyAt(start, keySize), keys->GetKeyAt(end, keySize), derivative);
        fraction -= error / derivative.Length();
    }
    a_index0 = start;
    a_index1 = end;
    a_fraction = fraction;
}

// Takes the curve's own frame, or one that stays upright, then applies the flip, the followed axis and the bank.
// The body is a reconstruction that has not been matched with the one at that address.
// noinline: own body at 0xf832e0; 0xf82aa0 calls it out of line, compiled with the body in view
__declspec(noinline) inline void NiPathController::CalcRefFrame(
    std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction, NiMatrix3& a_frame)
{
    constexpr float kNoSmoothing = 0.0001f;

    NiMatrix3               frame = g_identityRotation20ced98;
    std::uint32_t           numKeys;
    NiAnimationKey::KeyType type;
    std::uint8_t            keySize;
    const NiPosKey*         keys;
    if (m_spPathData) {
        keys = m_spPathData->GetAnim(numKeys, type, keySize);
    } else {
        numKeys = 0;
        type = NiAnimationKey::NOINTERP;
        keys = nullptr;
        keySize = 0;
    }
    if (numKeys < 2) {
        a_frame = frame;
        return;
    }

    Point_f6ffb0    tangent;
    Point_f6ffb0    normal;
    Point_f6ffb0    binormal;
    float           curvature;
    const NiPosKey* key0 = keys->GetKeyAt(a_index0, keySize);
    const NiPosKey* key1 = keys->GetKeyAt(a_index1, keySize);
    GetCurveFrame_f6ffb0(a_fraction, key0, key1, type, tangent, normal, binormal, curvature);
    if (GetAllowFlip()) {
        if (fabsf(m_fSmoothing) > kNoSmoothing) {
            Point_f6ffb0 otherTangent;
            Point_f6ffb0 otherNormal;
            float        otherCurvature;
            if (a_fraction >= 1.0f - m_fSmoothing) {
                std::uint32_t next = a_index1;
                if (!GetOpenCurve() && a_index1 == numKeys - 1) {
                    next = 0;
                }
                if (next < numKeys - 1) {
                    const float weight = (1.0f - a_fraction + m_fSmoothing) / (2.0f * m_fSmoothing);
                    const float otherWeight = 1.0f - weight;
                    GetCurveFrame_f6ffb0(1.0f - m_fSmoothing, key0, key1, type, otherTangent, normal, binormal, curvature);
                    GetCurveFrame_f6ffb0(m_fSmoothing, keys->GetKeyAt(next, keySize), keys->GetKeyAt(next + 1, keySize), type,
                        otherTangent, otherNormal, binormal, otherCurvature);
                    normal = Blend(normal, weight, otherNormal, otherWeight);
                    normal.Unitize();
                    curvature = weight * curvature + otherWeight * otherCurvature;
                    binormal = tangent.Cross(normal);
                }
            } else if (a_fraction <= m_fSmoothing) {
                std::uint32_t previous = a_index0;
                if (!GetOpenCurve() && a_index0 == 0) {
                    previous = numKeys - 1;
                }
                if (previous >= 1) {
                    const float otherWeight = (m_fSmoothing - a_fraction) / (2.0f * m_fSmoothing);
                    const float weight = 1.0f - otherWeight;
                    GetCurveFrame_f6ffb0(m_fSmoothing, key0, key1, type, otherTangent, normal, binormal, curvature);
                    GetCurveFrame_f6ffb0(1.0f - m_fSmoothing, keys->GetKeyAt(previous - 1, keySize),
                        keys->GetKeyAt(previous, keySize), type, otherTangent, otherNormal, binormal, otherCurvature);
                    normal = Blend(normal, weight, otherNormal, otherWeight);
                    normal.Unitize();
                    curvature = weight * curvature + otherWeight * otherCurvature;
                    binormal = tangent.Cross(normal);
                }
            }
        }
        SetAxis(frame, 0, tangent);
        SetAxis(frame, 1, Reverse(normal));
        SetAxis(frame, 2, Reverse(binormal));
    } else {
        Point_f6ffb0 side = g_unitZ20ced68.Cross(tangent);
        side.Unitize();
        SetAxis(frame, 0, tangent);
        SetAxis(frame, 1, side);
        SetAxis(frame, 2, tangent.Cross(side));
    }

    if (GetFlipFollowAxis()) {
        SetAxis(frame, 0, Reverse(GetAxis(frame, 0)));
        SetAxis(frame, 1, Reverse(GetAxis(frame, 1)));
    }
    if (m_sFollowAxis == 1) {
        const Point_f6ffb0 forward = GetAxis(frame, 0);
        SetAxis(frame, 0, Reverse(GetAxis(frame, 1)));
        SetAxis(frame, 1, forward);
    } else if (m_sFollowAxis == 2) {
        const Point_f6ffb0 forward = GetAxis(frame, 0);
        SetAxis(frame, 0, Reverse(GetAxis(frame, 2)));
        SetAxis(frame, 2, forward);
    }

    if (GetBank()) {
        constexpr float kFourOverPi = 4.0f / 3.14159265f;
        float           angle = m_eBankDir * m_fMaxBankAngle;
        if (curvature < m_fMaxCurvature) {
            angle *= kFourOverPi * atanf(curvature / m_fMaxCurvature);
        }
        frame = Multiply(MakeRotation(angle, tangent), frame);
    }
    a_frame = frame;
}

// Looks for the keys from the last place on and once more from the start.
inline void NiPathController::GetLoc(float a_time, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction)
{
    if (GetConstantVelocity()) {
        GetLocByDistance(a_time, a_index0, a_index1, a_fraction);
        m_uiLastPathIdx = a_index0;
        return;
    }

    std::uint32_t   numKeys;
    std::uint8_t    keySize;
    const NiPosKey* keys;
    if (m_spPathData) {
        keys = m_spPathData->GetAnim(numKeys, keySize);
    } else {
        // NOTE: original quirk: without path data the null key list is still read below.
        numKeys = 0;
        keys = nullptr;
        keySize = 0;
    }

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
inline NiPoint3 NiPathController::GenPathInterp(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction) const
{
    NiAnimationKey::KeyType type;
    std::uint8_t            keySize;
    const NiPosKey*         keys;
    if (m_spPathData) {
        type = m_spPathData->m_eType;
        keySize = m_spPathData->m_ucKeySize;
        keys = m_spPathData->m_pkKeys;
    } else {
        type = NiAnimationKey::NOINTERP;
        keys = nullptr;
        keySize = 0;
    }
    NiPoint3 position(0.0f, 0.0f, 0.0f);
    g_posKeyInterpFunctions331e070[type](
        a_fraction, keys->GetKeyAt(a_index0, keySize), keys->GetKeyAt(a_index1, keySize), &position);
    return position;
}

// Moves the target to its place on the path and, when it follows the path, turns it that way.
void NiPathController::Update(NiUpdateData& a_data)
{
    if (!m_spPctData) {
        return;
    }
    const std::uint32_t           numKeys = m_spPctData->m_uiNumKeys;
    const NiAnimationKey::KeyType type = m_spPctData->m_eType;
    const NiFloatKey*             keys = m_spPctData->m_pkKeys;
    if (!keys || !m_spPathData) {
        return;
    }
    // NOTE: original quirk: the key size comes from the path data, although the keys are those of the percent data.
    const std::uint8_t keySize = m_spPathData->m_ucKeySize;
    if (!m_spPathData->m_pkKeys || DontDoUpdate(a_data.time)) {
        return;
    }

    std::uint32_t index0;
    std::uint32_t index1;
    float         fraction;
    GetLoc(NiFloatKey::GenInterp(scaledTime, keys, type, numKeys, m_uiLastPctIdx, keySize), index0, index1, fraction);

    if (GetFollow()) {
        NiMatrix3 frame;
        CalcRefFrame(index0, index1, fraction, frame);
        static_cast<NiAVObject*>(target)->local.rotate = frame;
    }
    static_cast<NiAVObject*>(target)->SetTranslate(GenPathInterp(index0, index1, fraction));
}

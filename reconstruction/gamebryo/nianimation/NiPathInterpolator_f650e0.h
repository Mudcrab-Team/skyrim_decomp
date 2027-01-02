// Source exposure: mixed (the pinned image listing and its RTTI; names and bodies of the public Fallout 4 sibling decompilation; community declarations).
// Code origin: the members follow the sibling sources named below; the layout follows the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_1_f2.cpp:252
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_2_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_2_o2.cpp:556
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_3_f2.cpp:123
// Adapted bodies: the flag readers of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiKeyBasedInterpolator, NiPathInterpolator: EXE_RTTI
// GetConstantVelocity: GUESS(low); the names of NiPathController in the cited sibling
// GetPathKeys, GetLoc, CalcRefFrame, GenPathInterp, PathLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_uFlags, m_uiLastPathIdx, m_uiLastPctIdx, m_spPathData, m_spPctData, m_pfPartialLength, m_fTotalLength, m_fMaxBankAngle, m_fSmoothing, m_sFollowAxis, m_fMaxCurvature, m_eBankDir: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// rotation, position, lastUpdate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetLocByDistance, GetPercentKeys, GetPathBit, FromRotation, g_unsetPoint20cf2c0, a_interpTarget, a_value: GUESS(low)
// a_bit, a_time, a_part, a_numKeys, a_type, a_keySize, a_index0, a_index1, a_fraction, a_frame, a_quaternion, a_rotation: GUESS(low)
// NiInterpolator, NiQuatTransform, NiPosData, NiFloatData, NiPosKey, NiFloatKey, NiPointer: from the included header, labelled there
// NiInterpolator::Update1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFollow: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiPathController_f82aa0.h"

extern const NiPoint3 g_unsetPoint20cf2c0;  // data at 0x20cf2c0, each component is -FLT_MAX

void FromRotation(NiQuaternion& a_quaternion, const NiMatrix3& a_rotation);  // callee at 0xef9250

// The base of the interpolators that read their values from keys.
class NiKeyBasedInterpolator : public NiInterpolator
{
};

// Gives places along a path of position keys and, when asked to, the direction of the path there.
class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    bool Update1(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value) override;  // 25, compared: 0xf650e0

    bool GetConstantVelocity() const { return GetPathBit(4); }
    bool GetFollow() const { return GetPathBit(5); }

protected:
    bool GetPathBit(std::uint32_t a_bit) const { return ((m_uFlags >> a_bit) & 1) != 0; }

    const NiPosKey*   GetPathKeys(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const;
    const NiFloatKey* GetPercentKeys(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const;

    // Finds the two keys around a time and how far between them it lies.
    void GetLoc(float a_time, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction);

    // The same for a fraction of the length of the path.
    void GetLocByDistance(float a_part, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction);

    // The axes of a target that follows the path.
    void CalcRefFrame(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction, NiMatrix3& a_frame);  // callee at 0xf65b70

    // The point between two keys.
    NiPoint3 GenPathInterp(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction) const;

    // The length of the path from one key to a place before the next.
    float PathLength(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction);  // callee at 0xf66bf0

    std::uint16_t          m_uFlags;           // 18
    std::uint32_t          m_uiLastPathIdx;    // 1C
    std::uint32_t          m_uiLastPctIdx;     // 20
    NiPointer<NiPosData>   m_spPathData;       // 28
    NiPointer<NiFloatData> m_spPctData;        // 30
    float*                 m_pfPartialLength;  // 38
    float                  m_fTotalLength;     // 40
    float                  m_fMaxBankAngle;    // 44
    float                  m_fSmoothing;       // 48
    std::int16_t           m_sFollowAxis;      // 4C
    float                  m_fMaxCurvature;    // 50
    std::int32_t           m_eBankDir;         // 54
    NiQuaternion           rotation;           // 58
    NiPoint3               position;           // 68
    float                  lastUpdate;         // 74
};
static_assert(sizeof(NiPathInterpolator) == 0x78, "NiPathInterpolator size");

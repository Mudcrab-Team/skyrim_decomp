// Source exposure: mixed (the pinned image listing and its RTTI; names and bodies of the public Fallout 4 sibling decompilation; community declarations).
// Code origin: the members follow the sibling sources named below; the layout follows the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_o2.cpp:1426
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_o2.cpp:1470
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_2_f2.cpp:44
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_1_f2.cpp:30
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c41380.cpp:179
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_0_f2.cpp:272 resembles NiPosKey::GetKeyAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c22410.cpp:135 resembles NiPosData::GetAnim, the same accessor as in the file above
// Adapted bodies: GetAnim, GetKeyAt and the flag readers of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiPathController: EXE_RTTI
// NiAnimationKey, KeyType, NOINTERP, m_fTime, NiFloatKey, m_fValue, NiPosKey, m_Pos, GetKeyAt, GenInterp, PathLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPosData, NiFloatData, m_uiNumKeys, m_pkKeys, m_eType, m_ucKeySize, GetAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetOpenCurve, GetAllowFlip, GetBank, GetConstantVelocity, GetFollow, GetFlipFollowAxis, GetLoc, CalcRefFrame, GenPathInterp, BankDir, NEGATIVE, POSITIVE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_uFlags, m_uiLastPathIdx, m_uiLastPctIdx, m_spPathData, m_spPctData, m_pfPartialLength, m_fTotalLength, m_fMaxBankAngle, m_fSmoothing, m_sFollowAxis, m_fMaxCurvature, m_eBankDir: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLocByDistance: GUESS(low); as in the merged NiPathController_f84050.h
// GetPathBit, PosKeyInterpFunction, g_posKeyInterpFunctions331e070, g_identityRotation20ced98, g_unitZ20ced68, a_data: GUESS(low)
// a_bit, a_keys, a_type, a_numKeys, a_lastIndex, a_index, a_key0, a_key1, a_result, a_index0, a_index1, a_fraction, a_part, a_frame: GUESS(low)
// Point_f6ffb0, NiTimeController: from the included headers, labelled there
// NiTimeController::Update, a_time, a_keySize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiTransformController_f69760.h"
#include "unmapped/support/FreeFunction_f6ffb0.h"

// The base of all animation keys: the time of the key.
class NiAnimationKey
{
public:
    enum KeyType
    {
        NOINTERP
    };

    float m_fTime;  // 00
};

class NiFloatKey : public NiAnimationKey
{
public:
    // The value of a key list at a time.
    static float GenInterp(float a_time, const NiFloatKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint32_t& a_lastIndex, std::uint8_t a_keySize);  // callee at 0xf6ecb0

    float m_fValue;  // 04
};

class NiPosKey : public NiAnimationKey
{
public:
    // The key at an index. The size of a key is only known at run time, so the array cannot be indexed by its type.
    const NiPosKey* GetKeyAt(std::uint32_t a_index, std::uint8_t a_keySize) const
    {
        return reinterpret_cast<const NiPosKey*>(reinterpret_cast<const std::uint8_t*>(this) + a_index * a_keySize);
    }

    NiPoint3 m_Pos;  // 04
};

class NiFloatData : public NiObject
{
public:
    std::uint32_t           m_uiNumKeys;  // 10
    NiFloatKey*             m_pkKeys;     // 18
    NiAnimationKey::KeyType m_eType;      // 20
    std::uint8_t            m_ucKeySize;  // 24
};
static_assert(sizeof(NiFloatData) == 0x28, "NiFloatData size");

class NiPosData : public NiObject
{
public:
    const NiPosKey* GetAnim(std::uint32_t& a_numKeys, std::uint8_t& a_keySize) const
    {
        a_numKeys = m_uiNumKeys;
        a_keySize = m_ucKeySize;
        return m_pkKeys;
    }

    const NiPosKey* GetAnim(std::uint32_t& a_numKeys, NiAnimationKey::KeyType& a_type, std::uint8_t& a_keySize) const
    {
        a_numKeys = m_uiNumKeys;
        a_type = m_eType;
        a_keySize = m_ucKeySize;
        return m_pkKeys;
    }

    std::uint32_t           m_uiNumKeys;  // 10
    NiPosKey*               m_pkKeys;     // 18
    NiAnimationKey::KeyType m_eType;      // 20
    std::uint8_t            m_ucKeySize;  // 24
};
static_assert(sizeof(NiPosData) == 0x28, "NiPosData size");

// Writes the point between two keys, for a fraction of the way from the first to the second.
typedef void (*PosKeyInterpFunction)(float a_time, const NiPosKey* a_key0, const NiPosKey* a_key1, NiPoint3* a_result);

extern PosKeyInterpFunction g_posKeyInterpFunctions331e070[];  // data at 0x331e070, one for each key type
extern const NiMatrix3      g_identityRotation20ced98;         // data at 0x20ced98
extern const Point_f6ffb0   g_unitZ20ced68;                    // data at 0x20ced68

// A smart pointer, only read here.
template <class T>
class NiPointer
{
public:
    T* operator->() const { return _ptr; }
       operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

// Moves its target along a path of position keys, and can turn it into the direction of the path.
class NiPathController : public NiTimeController
{
public:
    enum BankDir
    {
        NEGATIVE = -1,
        POSITIVE = 1
    };

    void Update(NiUpdateData& a_data) override;  // 27, compared: 0xf82aa0

    bool GetOpenCurve() const { return GetPathBit(1); }
    bool GetAllowFlip() const { return GetPathBit(2); }
    bool GetBank() const { return GetPathBit(3); }
    bool GetConstantVelocity() const { return GetPathBit(4); }
    bool GetFollow() const { return GetPathBit(5); }
    bool GetFlipFollowAxis() const { return GetPathBit(6); }

protected:
    bool GetPathBit(std::uint32_t a_bit) const { return ((m_uFlags >> a_bit) & 1) != 0; }

    // Finds the two keys around a time and how far between them it lies.
    void GetLoc(float a_time, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction);

    // The same for a fraction of the length of the path.
    void GetLocByDistance(float a_part, std::uint32_t& a_index0, std::uint32_t& a_index1, float& a_fraction);

    // The axes of a target that follows the path.
    void CalcRefFrame(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction, NiMatrix3& a_frame);

    // The point between two keys.
    NiPoint3 GenPathInterp(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction) const;

    // The length of the path from one key to a place before the next.
    float PathLength(std::uint32_t a_index0, std::uint32_t a_index1, float a_fraction);  // callee at 0xf84370

    std::uint16_t          m_uFlags;           // 48
    std::uint32_t          m_uiLastPathIdx;    // 4C
    std::uint32_t          m_uiLastPctIdx;     // 50
    NiPointer<NiPosData>   m_spPathData;       // 58
    NiPointer<NiFloatData> m_spPctData;        // 60
    float*                 m_pfPartialLength;  // 68
    float                  m_fTotalLength;     // 70
    float                  m_fMaxBankAngle;    // 74
    float                  m_fSmoothing;       // 78
    std::int16_t           m_sFollowAxis;      // 7C
    float                  m_fMaxCurvature;    // 80
    BankDir                m_eBankDir;         // 84
};
static_assert(sizeof(NiPathController) == 0x88, "NiPathController size");

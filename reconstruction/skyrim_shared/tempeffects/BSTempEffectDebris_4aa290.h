// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the parameter list and member meanings follow the sibling constructor cited below.
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_f_f2.cpp:242 (CC0-1.0); names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectDebris: EXE_RTTI
// BSTempEffectDebris::debris3D, BSTempEffectDebris::debrisFileName, NiPointer, NiMatrix3, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3::FromEulerAnglesXYZ_ede800, BSTempEffectDebris::Init_4aaa60, a_direction, a_rotation, a_x, a_y, a_z: GUESS(low)
// useDebrisCounter, forceDelete, a_cell, a_lifetime, a_fileName, a_sourceRef, a_position, a_linearVelocity, a_angularVelocity, a_scale, a_useCache, a_addDebrisCount: GUESS(low)
// entry, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTempEffect.h"

class TESObjectREFR;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    void FromEulerAnglesXYZ_ede800(float a_x, float a_y, float a_z);  // callee at 0xede800

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A counted pointer that starts empty.
template <class T>
class NiPointer
{
public:
    NiPointer() :
        _ptr(nullptr)
    {
    }
    ~NiPointer();  // callee at 0x152030

    T* _ptr;  // 00
};

class BSTempEffectDebris : public BSTempEffect
{
public:
    BSTempEffectDebris(TESObjectCELL* a_cell, float a_lifetime, const char* a_fileName, TESObjectREFR* a_sourceRef,
                       const NiPoint3& a_position, const NiPoint3& a_direction, const NiPoint3& a_linearVelocity,
                       const NiPoint3& a_angularVelocity, float a_scale, bool a_useCache, bool a_addDebrisCount);  // compared: 0x4aa290
    ~BSTempEffectDebris() override;

    void Init_4aaa60(TESObjectREFR* a_sourceRef, const NiPoint3& a_position, const NiMatrix3& a_rotation,
                     const NiPoint3& a_linearVelocity, const NiPoint3& a_angularVelocity, float a_scale,
                     bool a_useCache);  // callee at 0x4aaa60

    NiPointer<NiAVObject> debris3D;          // 30
    const char*           debrisFileName;    // 38
    bool                  useDebrisCounter;  // 40
    bool                  forceDelete;       // 41
};
static_assert(offsetof(BSTempEffectDebris, debris3D) == 0x30, "BSTempEffectDebris::debris3D offset");
static_assert(offsetof(BSTempEffectDebris, forceDelete) == 0x41, "BSTempEffectDebris::forceDelete offset");
static_assert(sizeof(BSTempEffectDebris) == 0x48, "BSTempEffectDebris size");

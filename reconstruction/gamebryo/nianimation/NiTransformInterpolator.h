// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; community declarations; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; declarations from cited headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// NiTransformInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// NiPoint3, NiQuaternion, NiTransformData: GUESS(low) STANDIN
// NiInterpolator, NiQuatTransform: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// gInvalidPoint3, gInvalidQuat, gInvalidScale, transformValue, transformData, unk40, unk44, unk46, unknown08: GUESS(low)
// Adapted bodies: NiPoint3::operator= matches momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); other bodies synthesized from the bounded leaf template.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// NiTransformInterpolator, NiTransformData: EXE_RTTI
// NiPoint3, NiQuaternion, NiQuatTransform, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding, value, data, lastTransIdx, lastRotIdx, lastScaleIdx, translation, rotation, scale: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cfloat>
#include <cstdint>
#include <intrin.h>
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
struct NiPoint3
{
    float x, y, z;
};

struct NiQuaternion
{
    float w, x, y, z;
};

extern NiPoint3 gInvalidPoint3;
extern NiQuaternion gInvalidQuat;
extern float gInvalidScale;

class NiQuatTransform
{
public:
    NiQuatTransform()
    {
        translate.x = gInvalidPoint3.x;
        translate.y = gInvalidPoint3.y;
        translate.z = gInvalidPoint3.z;
        rotate = gInvalidQuat;
        scale = gInvalidScale;
    }

    NiPoint3 translate;
    NiQuaternion rotate;
    float scale;
};

class NiTransformData
{
public:
    virtual ~NiTransformData();
    // volatile: reference count is updated atomically across threads.
    volatile long refCount;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // atomic reference count increment
        }
    }
    void Reset(const NiPointer& a_other)
    {
        ptr = a_other.ptr;
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // atomic reference count increment
        }
    }

    T* ptr;
};

class NiInterpolator
{
public:
    NiInterpolator();
    virtual ~NiInterpolator();
    void CopyMembers(NiInterpolator* a_dest) const;

    std::uint8_t unknown08[0x10];
};

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiTransformInterpolator : public NiInterpolator
{
public:
    NiTransformInterpolator(NiTransformData* a_data);
    virtual std::uint8_t IsTransformValueSupported() const;

    NiQuatTransform transformValue;
    NiPointer<NiTransformData> transformData;
    std::uint32_t unk40;
    std::uint16_t unk44;
    std::uint8_t unk46;

    void CopyMembers(NiTransformInterpolator* a_dest) const;

private:
    NiQuatTransform value;
    NiPointer<NiTransformData> data;
    std::uint16_t lastTransIdx;
    std::uint16_t lastRotIdx;
    std::uint16_t lastScaleIdx;
};

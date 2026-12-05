// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing; declarations from cited headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: NiPoint3::operator= matches momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); other bodies synthesized from the bounded leaf template.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380
// NiTransformInterpolator, NiTransformData: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiPoint3, NiQuaternion, NiQuatTransform, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding, value, data, lastTransIdx, lastRotIdx, lastScaleIdx, translation, rotation, scale: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
#include "NiKeyBasedInterpolator_f6e600.h"

class NiTransformData : public NiObject
{
};

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

struct NiQuatTransform
{
    NiPoint3 translation;
    NiQuaternion rotation;
    float scale;
};

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    virtual std::uint8_t IsTransformValueSupported() const;
    void CopyMembers(NiTransformInterpolator* a_dest) const;

private:
    NiQuatTransform value;
    InterpolatorKeyDataPointer<NiTransformData> data;
    std::uint16_t lastTransIdx;
    std::uint16_t lastRotIdx;
    std::uint16_t lastScaleIdx;
};

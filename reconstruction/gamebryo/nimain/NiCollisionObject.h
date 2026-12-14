// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: SKELETON_TODO_CODE_ORIGIN (state the actual origin and any adaptation)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiCollisionObject, NiCollisionObject::Function156af80, NiCollisionObject::~NiCollisionObject, NiCollisionObject::GetRTTI, NiCollisionObject::LoadBinary, NiCollisionObject::LinkObject, NiCollisionObject::RegisterStreamables, NiCollisionObject::SaveBinary, NiCollisionObject::IsEqual, NiCollisionObject::Unk_25, NiCollisionObject::Unk_26, NiCollisionObject::Unk_27, NiCollisionObject::Unk_28, NiCollisionObject::Unk_29: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

class NiCollisionObject : public NiObject
{
public:
    virtual ~NiCollisionObject() = 0;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual void Unk_25(void);  // 25
    virtual void Unk_26(void) = 0;  // 26
    virtual void Unk_27(void) = 0;  // 27
    virtual void Unk_28(void);  // 28
    virtual void Unk_29(void);  // 29
    void Function156af80();  // compared: 0x156af80; TODO signature: no community declaration, read it from the listing

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown10[0x8];  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

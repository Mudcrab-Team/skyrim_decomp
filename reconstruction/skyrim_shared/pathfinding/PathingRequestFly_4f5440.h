// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_2_f4.cpp:128
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFly: EXE_RTTI
// PathingRequestFly::Write, BSPathingStreamWrite, BSPathingStreamWrite::WriteBool, BSPathingStreamWrite::WriteFloat, BSPathingStreamWrite::WriteForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, TESIdleForm, TESForm::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// PathingRequest, PathingRequest::Write_4e3380, PathingRequest::unk00, BSPathingStreamWrite::WriteFormID, BSPathingStreamWrite::Slot00, BSPathingStreamWrite::Slot02 to BSPathingStreamWrite::Slot09, TESForm::unk08, TESForm::unk18, PathingRequestFly::unk120: GUESS(low)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h
// PathingRequestFly::idle, PathingRequestFly::idleTargetSpeed, PathingRequestFly::useHeightOffset, PathingRequestFly::heightOffsetMin, PathingRequestFly::heightOffsetMax, PathingRequestFly::ref: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// ObjectRefHandlePtr: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class TESIdleForm : public TESForm
{
};

class BSPathingStreamWrite
{
public:
    virtual void Slot00();                             // 00
    virtual void WriteFloat(float a_value);            // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual void Slot07();                             // 07
    virtual void Slot08();                             // 08
    virtual void Slot09();                             // 09
    virtual void WriteBool(bool a_value);              // 0A
    virtual void WriteFormID(std::uint32_t a_formID);  // 0B

    // Writes whether the pointer names a form and, if so, the form's id.
    template <class Pointer>
    void WriteForm(const Pointer& a_form)
    {
        const bool present = a_form != nullptr;
        WriteBool(present);
        if (present) {
            const std::uint32_t formID = a_form->formID;
            WriteFormID(formID);
        }
    }
};

class PathingRequest
{
public:
    void Write_4e3380(BSPathingStreamWrite& a_stream) const;  // callee at 0x4e3380, declared only

    std::uint8_t unk00[0x100];  // 00
};

class PathingRequestFly : public PathingRequest
{
public:
    void Write(BSPathingStreamWrite& a_stream) const;  // compared: 0x4f5440

    ObjectRefHandle ref;              // 100
    TESIdleForm*    idle;             // 108
    float           idleTargetSpeed;  // 110
    bool            useHeightOffset;  // 114
    float           heightOffsetMin;  // 118
    float           heightOffsetMax;  // 11C
    bool            unk120;           // 120
};
static_assert(offsetof(PathingRequestFly, ref) == 0x100, "PathingRequestFly::ref offset");
static_assert(offsetof(PathingRequestFly, idle) == 0x108, "PathingRequestFly::idle offset");
static_assert(offsetof(PathingRequestFly, unk120) == 0x120, "PathingRequestFly::unk120 offset");

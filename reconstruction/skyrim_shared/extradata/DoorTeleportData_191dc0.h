// Source exposure: mixed (the pinned image listing; community headers; gamebryo/nimain/NiPoint3_331c458.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DoorTeleportData, linkedDoor, position, rotation, TESForm, TESObjectREFR, TESBoundObject, TESFile, ObjectRefHandle, GetFile, AddCompileIndex, LookupByID, CreateRefHandle, formType, FormType, Door: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// objectReference: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of OBJ_REFR there, which this view does not keep apart
// value, unk08, unk1B, unk20: GUESS(low)
// ResolveLink, a_mod, a_idx, a_id, a_file, a_formID, formID, g_emptyHandle219e55c, door: GUESS(low)
// _finite, _isnan: OBSERVED; C runtime functions the image imports
// NiPoint3, g_zeroPoint331c458, x, y, z: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_331c458.h"

class TESFile;

extern std::uint32_t g_emptyHandle219e55c;  // data at 0x219e55c

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

enum class FormType : std::uint8_t
{
    Door = 0x1D
};

class TESForm
{
public:
    virtual ~TESForm();

    TESFile*        GetFile(std::int32_t a_idx) const;                               // callee at 0x1e5ae0
    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);           // callee at 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_formID);                              // callee at 0x1e5860

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint8_t    unk20[0x20];      // 20
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

struct DoorTeleportData
{
    // Turns the form ID read from a file into the handle of the door it names; false when that is no door.
    bool ResolveLink(TESForm* a_mod);  // compared: 0x191dc0

    ObjectRefHandle linkedDoor;  // 00; the raw form ID until it is resolved
    NiPoint3        position;    // 04
    NiPoint3        rotation;    // 10
};
static_assert(offsetof(DoorTeleportData, rotation) == 0x10, "DoorTeleportData::rotation offset");

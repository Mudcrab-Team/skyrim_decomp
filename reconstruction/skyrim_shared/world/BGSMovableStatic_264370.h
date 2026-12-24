// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMovableStatic_264370, FullName_264370, Destructible_264370, ModelSwap_264370, InitItem_1d2dc0, InitItem_1ed110, GetFile_1e5ae0, AddCompileIndex_1e6d00, LookupSound_559a10, IsFlagSet, a_flags, a_bit, self, soundID, sound, unk08, unk00, unk40, unk88, a_owner, a_form, a_index, a_id, a_file: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/FreeFunction_1e60b0.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSSoundDescriptorForm;

TESFile* GetFile_1e5ae0(TESForm* a_form, std::int32_t a_index);
void AddCompileIndex_1e6d00(FormID& a_id, TESFile* a_file);
BGSSoundDescriptorForm* LookupSound_559a10(FormID a_id);

// The name component that leads the movable static.
struct FullName_264370
{
    virtual ~FullName_264370();

    std::uint8_t unk08[0x8];
};

// The destructible component that follows the name.
struct Destructible_264370
{
    virtual ~Destructible_264370();

    void InitItem_1d2dc0(TESForm* a_owner);

    std::uint8_t unk08[0x8];
};

// The model component of the static part.
struct ModelSwap_264370
{
    void InitItem_1ed110(TESForm* a_owner);

    std::uint8_t unk00[0x38];
};

// A partial view of the movable static: the name, destructible and form parts in base order.
class BGSMovableStatic_264370 : public FullName_264370, public Destructible_264370, public TESForm
{
public:
    void InitItemImpl() override;  // compared: 0x264370

    std::uint8_t unk40[0x10];
    ModelSwap_264370 model;  // 50
    std::uint8_t unk88[0x18];
    union {
        FormID soundID;                 // A0, before initialisation
        BGSSoundDescriptorForm* sound;  // A0
    };
};
static_assert(offsetof(BGSMovableStatic_264370, model) == 0x50, "model offset");
static_assert(offsetof(BGSMovableStatic_264370, soundID) == 0xA0, "sound offset");

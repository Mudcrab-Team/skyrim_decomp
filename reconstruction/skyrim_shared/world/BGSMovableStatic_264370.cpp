// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x264370 BGSMovableStatic_264370::InitItemImpl
// Adapted bodies: none known. The origin check reports IsFlagSet as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14113b090.cpp:94 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14113b090.cpp:94 resembles IsFlagSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BGSMovableStatic_264370.h"

// Reports whether bit a_bit of a_flags is set.
static inline bool IsFlagSet(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Initialises the components once, then resolves the looping sound from its stored form id.
void BGSMovableStatic_264370::InitItemImpl()
{
    if (IsFlagSet(formFlags, 3)) {
        return;
    }
    TESForm* const form = this;
    Destructible_264370::InitItem_1d2dc0(form);
    model.InitItem_1ed110(form);
    FormID id = soundID;
    if (id != 0 && form != nullptr) {
        AddCompileIndex_1e6d00(id, GetFile_1e5ae0(form, -1));
        sound = LookupSound_559a10(id);
    }
    TESForm& self = *this;
    SetInitialized(&self, true);
}

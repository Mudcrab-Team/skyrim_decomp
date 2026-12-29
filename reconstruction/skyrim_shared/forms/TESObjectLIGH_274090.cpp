// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x274090 TESObjectLIGH::Clone3D
// CI hash: 0x274090 ?Clone3D@TESObjectLIGH@@UEAAPEAVNiAVObject@@PEAVTESObjectREFR@@@Z
// Adapted bodies: TESObjectLIGH::Clone3D, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_0_f4.cpp (CC0-1.0).
#include "TESObjectLIGH_274090.h"

// guess: the context the memory of a light's graphics is filed under.
constexpr std::uint32_t kCloneContext = 0x67;
// The bit of the form flags that a light hands over to its reference.
constexpr std::uint32_t kCopiedFlagBit = 4;

// Makes the graphics of the light: a clone of the model, or without one the fade node of the loaded graphics or a new
// one. The dynamic light is then made under it.
NiAVObject* TESObjectLIGH::Clone3D(TESObjectREFR* a_ref)
{
    AutoMemContext context(kCloneContext);
    NiAVObject* result = nullptr;
    // RULE-EXCEPTION: R17, the original clears a pointer here that it never uses; without this local that store is missing. Its type is a guess.
    NiPointer<BSLight> light;
    NiPointer<NiAVObject> graphics = LoadGraphics(a_ref);
    if (graphics) {
        if (!model.HasValue()) {
            result = graphics->AsFadeNode();
            if (result) {
                result->SetName(BSFixedString(GetFormEditorID()));
            }
        }
        if (GetFormFlag(kCopiedFlagBit) && a_ref) {
            a_ref->SetFormFlag4_1e6030(true);
        }
        float scale = 1.0f;
        if (a_ref) {
            scale = a_ref->GetScale();
        }
        NiCloningProcess cloning(scale);
        if (model.HasValue()) {
            result = static_cast<NiAVObject*>(graphics->Clone(cloning));
        } else if (!result) {
            result = new BSFadeNode();
        }
        GenDynamic(a_ref, result, false, false, false);
        return result;
    }
    return nullptr;
}

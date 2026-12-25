// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the existing typed reference virtual.
// GetHavokMass: GUESS(medium); helper name inferred from the native query and observed direct call.
// 0xa45d30 PapyrusObjectReference::GetMass
// CI hash: 0xa45d30 ?GetMass@PapyrusObjectReference@@SAMPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@@Z
#include "PapyrusObjectReference_a45d30.h"
#include "../../skyrim_shared/refs/TESObjectREFR.h"

float GetHavokMass(NiAVObject* model);

float PapyrusObjectReference::GetMass(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference)
{
    return GetHavokMass(reference->Get3D2());
}

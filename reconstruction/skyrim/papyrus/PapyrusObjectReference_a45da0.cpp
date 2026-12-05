// Source exposure: mixed (public CrashLogger metadata, Papyrus documentation, public declarations and private comparison verdicts only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original Papyrus bounds query using established typed virtual declarations and the documented X-axis dimension.
// GetBoundMin, GetBoundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xa45da0 PapyrusObjectReference::GetWidth
// CI hash: 0xa45da0 ?GetWidth@PapyrusObjectReference@@SAMPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@@Z
#include "PapyrusObjectReference_a45da0.h"
#include "../../skyrim_shared/actors/Actor.h"

float PapyrusObjectReference::GetWidth(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference)
{
    return reference->GetBoundMax().x - reference->GetBoundMin().x;
}

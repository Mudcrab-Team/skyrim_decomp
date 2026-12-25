// Source exposure: mixed (public CrashLogger metadata, Papyrus documentation, public declarations and private comparison verdicts only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original Papyrus bounds query using established typed virtual declarations and the documented Y-axis dimension.
// GetBoundMin, GetBoundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xa45e40 PapyrusObjectReference::GetLength
// CI hash: 0xa45e40 ?GetLength@PapyrusObjectReference@@SAMPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@@Z
#include "PapyrusObjectReference_a45e40.h"
#include "../../skyrim_shared/actors/Actor.h"

float PapyrusObjectReference::GetLength(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference)
{
    return reference->GetBoundMax().y - reference->GetBoundMin().y;
}

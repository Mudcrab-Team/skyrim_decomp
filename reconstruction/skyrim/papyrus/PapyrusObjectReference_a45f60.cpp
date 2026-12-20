// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original target reconstruction using existing engine declarations.
// SetIgnoreFriendlyHits: GUESS(medium); helper behavior inferred from the native query.
// AddChange, ChangeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xa45f60 PapyrusObjectReference::IgnoreFriendlyHits
// CI hash: 0xa45f60 ?IgnoreFriendlyHits@PapyrusObjectReference@@SAXPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@_N@Z
#include "PapyrusObjectReference_a45f60.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2ef670.h"

void SetIgnoreFriendlyHits(TESObjectREFR* reference, bool ignore);

void PapyrusObjectReference::IgnoreFriendlyHits(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference, bool ignore)
{
    SetIgnoreFriendlyHits(reference, ignore);
    reference->AddChange(TESForm::ChangeFlags::kFlags);
}

// Source exposure: mixed (public CrashLogger metadata, public CommonLibSSE-NG and private comparison verdicts only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pinned CommonLibSSE-NG b93280e src/RE/T/TESObjectREFR.cpp:102,625.
// Adapted bodies: Is3DLoaded checks the result of Get3D2, combining CommonLibSSE-NG Is3DLoaded and Get3D.
// 0xa45ff0 PapyrusObjectReference::Is3DLoaded
// CI hash: 0xa45ff0 ?Is3DLoaded@PapyrusObjectReference@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@@Z
#include "PapyrusObjectReference_a45ff0.h"
#include "../../skyrim_shared/refs/TESObjectREFR.h"

bool PapyrusObjectReference::Is3DLoaded(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference)
{
    return reference->Get3D2() != nullptr;
}

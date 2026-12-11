// Source exposure: mixed (public CrashLogger metadata, public CommonLibSSE-NG declarations and private comparison verdicts only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned CommonLibSSE-NG b93280e include/RE/I/IVirtualMachine.h and include/RE/T/TESObjectREFR.h.
// Is3DLoaded: CRASHLOGGER_PDB(59818@2026.10.24); namespace spelling and native prototype inferred.
// IVirtualMachine, TESObjectREFR, Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PapyrusObjectReference: GUESS(medium) STANDIN; static holder for the native callback declarations.
#pragma once

#include <cstdint>

namespace BSScript
{
class IVirtualMachine;
}

class TESObjectREFR;

class PapyrusObjectReference
{
public:
    static bool Is3DLoaded(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference);
};

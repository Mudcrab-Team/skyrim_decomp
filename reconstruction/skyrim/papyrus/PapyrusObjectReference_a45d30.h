// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned CommonLibSSE-NG b93280e engine declarations and existing typed reference layout.
// IVirtualMachine, TESObjectREFR, TESNPC, TESFaction, TESKey, REFR_LOCK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMass: CRASHLOGGER_PDB(59818@2026.10.24); namespace and native prototypes inferred.
// PapyrusObjectReference: GUESS(medium) STANDIN; static holder for the native callback declarations.
#pragma once

#include <cstdint>
class TESObjectREFR;

namespace BSScript
{
class IVirtualMachine;
}


class PapyrusObjectReference
{
public:
    static float GetMass(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference);
};

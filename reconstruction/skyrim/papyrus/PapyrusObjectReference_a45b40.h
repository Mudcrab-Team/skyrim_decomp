// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned CommonLibSSE-NG b93280e include/RE/I/IVirtualMachine.h and include/RE/T/TESObjectREFR.h.
// TESObjectREFR, BGSLocationRefType, IVirtualMachine: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDistance, HasRefType, IsFurnitureMarkerInUse, GetNthLinkedRef: CRASHLOGGER_PDB(59818@2026.10.24); namespace and native prototypes inferred.
// PapyrusObjectReference: GUESS(medium) STANDIN; static holder for the native callback declarations.
#pragma once

#include <cstdint>

class TESObjectREFR;
class BGSLocationRefType;

namespace BSScript
{
class IVirtualMachine;
}

class PapyrusObjectReference
{
public:
    static float GetDistance(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, TESObjectREFR* other);
    static bool HasRefType(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, BGSLocationRefType* refType);
    static bool IsFurnitureMarkerInUse(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, std::int32_t marker, bool ignoreReserved);
    static TESObjectREFR* GetNthLinkedRef(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, std::int32_t count);
};

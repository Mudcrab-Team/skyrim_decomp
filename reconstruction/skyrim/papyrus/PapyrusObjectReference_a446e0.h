// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned CommonLibSSE-NG b93280e TESObjectREFR and IVirtualMachine declarations.
// TESObjectREFR, IVirtualMachine: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Activate, BlockActivation, EnableFastTravel, SetLockLevel, Lock: CRASHLOGGER_PDB(59818@2026.10.24); namespace and native prototypes inferred.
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
    static bool Activate(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, TESObjectREFR* activator, bool defaultProcessingOnly);
    static void BlockActivation(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, bool blocked);
    static void EnableFastTravel(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, bool enabled);
    static void SetLockLevel(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, std::int32_t level);
    static void Lock(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, bool lock, bool asOwner);
};

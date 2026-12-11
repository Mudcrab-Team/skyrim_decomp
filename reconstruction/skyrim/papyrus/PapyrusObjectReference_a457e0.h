// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned CommonLibSSE-NG b93280e engine declarations and existing typed reference layout.
// IVirtualMachine, TESObjectREFR, TESNPC, TESFaction, TESKey, REFR_LOCK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetActorOwner, GetFactionOwner, GetBaseObject, GetKey, GetLockLevel, IsLockBroken, IsLocked: CRASHLOGGER_PDB(59818@2026.10.24); namespace and native prototypes inferred.
// PapyrusObjectReference: GUESS(medium) STANDIN; static holder for the native callback declarations.
#pragma once

#include <cstdint>
#include "../../skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h"

namespace BSScript
{
class IVirtualMachine;
}

class TESKey;
class TESNPC;
class TESFaction;

class PapyrusObjectReference
{
public:
    static TESNPC* GetActorOwner(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
    static TESFaction* GetFactionOwner(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
    static ResearchLayouts::TESBoundObject* GetBaseObject(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
    static TESKey* GetKey(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
    static std::int32_t GetLockLevel(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
    static bool IsLockBroken(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
    static bool IsLocked(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
};

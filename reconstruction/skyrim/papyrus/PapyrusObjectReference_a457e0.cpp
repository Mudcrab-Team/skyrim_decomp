// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the existing typed extra-data layout and CommonLibSSE-NG REFR_LOCK declarations.
// GetOwner, GetLeveledNPC, GetLock, GetLevel, IsLockBroken: CRASHLOGGER_PDB(59818@2026.10.24); forward-declared signatures inferred.
// 0xa457e0 PapyrusObjectReference::GetActorOwner
// CI hash: 0xa457e0 ?GetActorOwner@PapyrusObjectReference@@SAPEAVTESNPC@@PEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@@Z
// 0xa45b90 PapyrusObjectReference::GetFactionOwner
// CI hash: 0xa45b90 ?GetFactionOwner@PapyrusObjectReference@@SAPEAVTESFaction@@PEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@@Z
// 0xa45b00 PapyrusObjectReference::GetBaseObject
// CI hash: 0xa45b00 ?GetBaseObject@PapyrusObjectReference@@SAPEAVTESBoundObject@ResearchLayouts@@PEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@3@@Z
// 0xa45cc0 PapyrusObjectReference::GetKey
// CI hash: 0xa45cc0 ?GetKey@PapyrusObjectReference@@SAPEAVTESKey@@PEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@@Z
// 0xa45cf0 PapyrusObjectReference::GetLockLevel
// CI hash: 0xa45cf0 ?GetLockLevel@PapyrusObjectReference@@SAHPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@@Z
// 0xa462a0 PapyrusObjectReference::IsLockBroken
// CI hash: 0xa462a0 ?IsLockBroken@PapyrusObjectReference@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@@Z
// 0xa462d0 PapyrusObjectReference::IsLocked
// CI hash: 0xa462d0 ?IsLocked@PapyrusObjectReference@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@@Z
#include "PapyrusObjectReference_a457e0.h"

class TESNPC : public ResearchLayouts::TESForm {};
class TESFaction : public ResearchLayouts::TESForm {};
enum class PapyrusOwnerFormType : std::uint8_t
{
    Faction = 0x0B,
    NPC = 0x2B
};

namespace ResearchLayouts
{
class REFR_LOCK
{
public:
    enum : std::uint8_t { kLocked = 1 };
    std::int32_t GetLevel(ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference);
    std::uint8_t baseLevel;
    TESKey* key;
    std::uint8_t flags;
};
}

ResearchLayouts::TESBoundObject* GetLeveledNPC(const ResearchLayouts::ExtraDataList& extraList);
bool IsLockBroken(ResearchLayouts::REFR_LOCK* lock);

TESNPC* PapyrusObjectReference::GetActorOwner(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference)
{
    TESNPC* owner = nullptr;
    auto* form = reference->extraList.GetOwner();
    if (form && form->formType == static_cast<std::uint8_t>(PapyrusOwnerFormType::NPC)) {
        owner = static_cast<TESNPC*>(form);
    }
    return owner;
}

TESFaction* PapyrusObjectReference::GetFactionOwner(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference)
{
    TESFaction* owner = nullptr;
    auto* form = reference->extraList.GetOwner();
    if (form && form->formType == static_cast<std::uint8_t>(PapyrusOwnerFormType::Faction)) {
        owner = static_cast<TESFaction*>(form);
    }
    return owner;
}

ResearchLayouts::TESBoundObject* PapyrusObjectReference::GetBaseObject(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference)
{
    auto* leveledBase = GetLeveledNPC(reference->extraList);
    return leveledBase ? leveledBase : reference->data.objectReference;
}

TESKey* PapyrusObjectReference::GetKey(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference)
{
    const auto* lock = reference->GetLock();
    return lock ? lock->key : nullptr;
}

std::int32_t PapyrusObjectReference::GetLockLevel(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference)
{
    auto* lock = reference->GetLock();
    return lock ? lock->GetLevel(reference) : 0;
}

bool PapyrusObjectReference::IsLockBroken(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference)
{
    auto* lock = reference->GetLock();
    if (lock) {
        return ::IsLockBroken(lock);
    }
    return false;
}

bool PapyrusObjectReference::IsLocked(BSScript::IVirtualMachine*, std::uint32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference)
{
    const auto* lock = reference->GetLock();
    if (lock) {
        return lock->flags & ResearchLayouts::REFR_LOCK::kLocked;
    }
    return false;
}

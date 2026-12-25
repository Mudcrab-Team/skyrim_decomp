// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original target reconstruction using existing typed layout prefixes and public source declarations.
// TESObjectREFR, AddChange, SetAltered, TraceStack, SetOpenState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFlags: GUESS(medium) STANDIN; uses the published ExtraFlags::Flag name and value.
// Forwarded helper signatures and message symbol names: GUESS(medium); named for observed roles.
// 0xa446e0 PapyrusObjectReference::Activate
// CI hash: 0xa446e0 ?Activate@PapyrusObjectReference@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@1_N@Z
// 0xa450a0 PapyrusObjectReference::BlockActivation
// CI hash: 0xa450a0 ?BlockActivation@PapyrusObjectReference@@SAXPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@_N@Z
// 0xa45720 PapyrusObjectReference::EnableFastTravel
// CI hash: 0xa45720 ?EnableFastTravel@PapyrusObjectReference@@SAXPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@_N@Z
// 0xa48f50 PapyrusObjectReference::SetLockLevel
// CI hash: 0xa48f50 ?SetLockLevel@PapyrusObjectReference@@SAXPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@H@Z
// 0xa46370 PapyrusObjectReference::Lock
// CI hash: 0xa46370 ?Lock@PapyrusObjectReference@@SAXPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@_N2@Z
#include "PapyrusObjectReference_a446e0.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/TESObjectREFRComponentPrefixLayout.h"
#include "../../skyrim_shared/extradata/ExtraDataList.h"

namespace BSScript
{
class ITypeLinkedCallback;
enum class Severity : std::uint32_t { kError = 2 };

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void SetLinkedCallback(ITypeLinkedCallback*);
    virtual void TraceStack(const char* message, std::uint32_t stackID, Severity severity);
};
}

class TESObjectREFR : public TESForm,
                     public ResearchLayouts::HandleReferenceComponentPrefixLayout,
                     public ResearchLayouts::AnimationGraphEventSinkPrefixLayout,
                     public ResearchLayouts::AnimationGraphManagerHolderPrefixLayout
{
public:
    ResearchLayouts::OBJ_REFR data;
    ResearchLayouts::TESObjectCELL* parentCell;
    ResearchLayouts::LOADED_REF_DATA* loadedData;
    ResearchLayouts::ExtraDataList extraList;
};

static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "represented extra-data location");

class TESKey;
class MapMarkerData;
struct DoorTeleportData;
struct NativeLockState
{
    std::uint8_t baseLevel;
    TESKey* key;
    std::uint8_t flags;
};

enum class ExtraFlags : std::uint32_t { kBlockActivate = 1 };
enum class ObjectAction : std::uint32_t { kOpen = 4 };
constexpr std::uint32_t kGameOnlyExtra = 1u << 31;

extern const char gActivateRequiresReference[];
extern const char gFastTravelRequiresMapMarker[];

bool ActivateReference(TESObjectREFR*, TESObjectREFR*, std::uint8_t, TESBoundObject*, std::int32_t, bool);
void SetExtraFlags(ResearchLayouts::ExtraDataList&, ExtraFlags, bool);
MapMarkerData* GetMapMarkerData(TESObjectREFR*);
void SetCanTravelTo(MapMarkerData*, bool);
void WritePapyrusLog(TESObjectREFR*, const char*, BSScript::IVirtualMachine*, std::uint32_t, BSScript::Severity);
NativeLockState* GetLock(TESObjectREFR*);
NativeLockState* AddLock(TESObjectREFR*);
void SetLocked(NativeLockState*, bool);
void NotifyLockChanged(TESObjectREFR*);
bool HasAction(TESObjectREFR*, ObjectAction);
void SetOpenState(TESObjectREFR*, bool, bool);
DoorTeleportData* GetTeleportData(TESObjectREFR*);
void UpdateLinkedDoor(DoorTeleportData*, TESObjectREFR*, bool);

bool PapyrusObjectReference::Activate(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, TESObjectREFR* activator, bool defaultProcessingOnly)
{
    bool activated = false;
    if (!activator) {
        vm->TraceStack(gActivateRequiresReference, stackID, BSScript::Severity::kError);
    } else {
        activated = ActivateReference(reference, activator, 0, nullptr, 1, defaultProcessingOnly);
    }
    return activated;
}

void PapyrusObjectReference::BlockActivation(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, bool blocked)
{
    reference->AddChange(kGameOnlyExtra);
    SetExtraFlags(reference->extraList, ExtraFlags::kBlockActivate, blocked);
}

void PapyrusObjectReference::EnableFastTravel(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, bool enabled)
{
    if (GetMapMarkerData(reference)) {
        SetCanTravelTo(GetMapMarkerData(reference), enabled);
        reference->AddChange(kGameOnlyExtra);
    } else {
        WritePapyrusLog(reference, gFastTravelRequiresMapMarker, vm, stackID, BSScript::Severity::kError);
    }
}

void PapyrusObjectReference::SetLockLevel(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, std::int32_t level)
{
    bool created = false;
    auto* lock = GetLock(reference);
    if (!lock) {
        created = true;
        lock = AddLock(reference);
    }
    if (!lock) {
        return;
    }
    lock->baseLevel = static_cast<std::uint8_t>(level);
    if (created) {
        SetLocked(lock, false);
    }
    NotifyLockChanged(reference);
    reference->SetAltered(true);
}

void PapyrusObjectReference::Lock(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, bool lock, bool asOwner)
{
    if (lock && HasAction(reference, ObjectAction::kOpen)) {
        SetOpenState(reference, false, true);
    }
    auto* lockData = GetLock(reference);
    if (!lockData && lock) {
        lockData = AddLock(reference);
    }
    if (!lockData) {
        return;
    }
    SetLocked(lockData, lock);
    NotifyLockChanged(reference);
    if (asOwner) {
        if (auto* teleport = GetTeleportData(reference)) {
            UpdateLinkedDoor(teleport, reference, !lock);
        }
    }
    reference->SetAltered(true);
}

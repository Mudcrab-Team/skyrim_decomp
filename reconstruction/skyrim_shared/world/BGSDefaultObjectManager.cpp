// Source exposure: mixed. Drafted from local instruction listings of the
// pinned image, with names from CharmedBaryon/CommonLibSSE-NG b93280e (MIT) and the Address
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/bgsdefaultobjectmanager.cpp:121 (the empty destructor, shape only)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/bgsdefaultobjectmanager.cpp:112 (the constructor: form type, form ID, reset of the object array; the memset spelling follows ResetFormData at line 15)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/bgsdefaultobjectmanager.cpp:71 (InitItem: the resolve loop over the default object IDs)
// ~BGSDefaultObjectManager, BGSDefaultObjectManager::BGSDefaultObjectManager: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); names and shape only, offsets and counts are this build's
// Bodies adapted from community sources are listed above; tools/check_origin.py reports none other above its threshold at the pinned revisions.
// 0x38fa30 BGSDefaultObjectManager::GetLeftHandEquip
// 0x38fa40 BGSDefaultObjectManager::GetRightHandEquip
// 0x38fa60 BGSDefaultObjectManager::GetVoiceEquip
// 0x5d5b70 BGSDefaultObjectManager::GetEquipSlot
// 0x31bd50 BGSDefaultObjectManager::~BGSDefaultObjectManager
// 0x31b830 BGSDefaultObjectManager::ctor
// 0x31bad0 BGSDefaultObjectManager::InitItemImpl
// 0x31bab0 BGSDefaultObjectManager::Function31bab0
// 0x38fa50 BGSDefaultObjectManager::Function38fa50
// Adapted bodies: TestBit is close to the sibling helper (tools/check_origin.py similarity 0.82).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Code origin: Function31bab0 and Function38fa50 original, from the listing and community declarations only
#include "BGSDefaultObjectManager.h"

#include <cstring>

// LogProgressMarker, GetDefaultObjectEventSource, SendDefaultObjectEvent, ResolveFormRedirect: GUESS(low); bound by RVA hints
struct DefaultObjectsInitializedEvent {
};
class DefaultObjectEventSource;

void                      LogProgressMarker(const char* a_text);
DefaultObjectEventSource* GetDefaultObjectEventSource();
void                      SendDefaultObjectEvent(DefaultObjectEventSource* a_source, DefaultObjectsInitializedEvent* a_event);
TESForm*                  ResolveFormRedirect(FormID a_formID);

extern DEFAULT_OBJECT_DATA defaultObjectTable[];
void                      ResetDefaultObjects(void* a_array, std::uint32_t a_value, std::uint32_t a_size);

static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// noinline: separate image function that other units call
__declspec(noinline) BGSEquipSlot* BGSDefaultObjectManager::GetLeftHandEquip()
{
    return static_cast<BGSEquipSlot*>(GetDefaultObject(19));
}

// noinline: separate image function that other units call
__declspec(noinline) BGSEquipSlot* BGSDefaultObjectManager::GetRightHandEquip()
{
    return static_cast<BGSEquipSlot*>(GetDefaultObject(20));
}

// noinline: separate image function that other units call
__declspec(noinline) BGSEquipSlot* BGSDefaultObjectManager::GetVoiceEquip()
{
    return static_cast<BGSEquipSlot*>(GetDefaultObject(22));
}

BGSEquipSlot* BGSDefaultObjectManager::GetEquipSlot(std::uint32_t a_which)
{
    if (a_which == 0) {
        return GetLeftHandEquip();
    }
    if (a_which == 1) {
        return GetRightHandEquip();
    }
    if (a_which == 2) {
        return GetVoiceEquip();
    }
    return nullptr;
}

BGSDefaultObjectManager::BGSDefaultObjectManager()
{
    formType = static_cast<FormType>(0x6b);
    SetFormID(0x31, true);
    std::memset(objects, 0, sizeof(objects) + sizeof(objectInit));
}

BGSDefaultObjectManager::~BGSDefaultObjectManager()
{
}

void BGSDefaultObjectManager::InitItemImpl()
{
    if (TestBit(formFlags, 3)) {
        return;
    }
    for (std::uint32_t i = 0; i < kTotal; ++i) {
        if (i == 0x172) {
            LogProgressMarker("It is time");
        }
        if (!objectInit[i]) {
            objects[i] = LookupByID(static_cast<FormID>(reinterpret_cast<std::uintptr_t>(objects[i])));
            if (objects[i] && objects[i]->formType != defaultObjectTable[i].type) {
                if (objects[i]->formType == static_cast<FormType>(0xF)) {
                    objects[i] = ResolveFormRedirect(objects[i]->formID);
                } else {
                    objects[i] = nullptr;
                }
            }
            objectInit[i] = true;
        }
    }
    SetInitialized(true);
    DefaultObjectsInitializedEvent event;
    SendDefaultObjectEvent(GetDefaultObjectEventSource(), &event);
}

void BGSDefaultObjectManager::Function31bab0()
{
    ResetDefaultObjects(objects, 0, 0xD14);
}

TESForm* BGSDefaultObjectManager::Function38fa50()
{
    return GetDefaultObject(0x15);
}

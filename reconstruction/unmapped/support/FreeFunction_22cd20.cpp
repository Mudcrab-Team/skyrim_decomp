// Source exposure: mixed (the pinned image listing; community declarations and merged project headers).
// Code origin: original code over the included headers; the entry search follows InventoryChanges::FindEntry in skyrim_shared/inventory/InventoryEntryData_229a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x22cd20 Function22cd20
// Adapted bodies: FindEntry_22cd20 from InventoryChanges::FindEntry (skyrim_shared/inventory/InventoryEntryData_229a20.h, which cites momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); AddTail_22cd20 as named in the header.
#include "FreeFunction_22cd20.h"

constexpr std::uint32_t kInventoryContext_22cd20 = 0x62;
constexpr std::uint32_t kInventoryChange_22cd20 = 0x20;
constexpr float kUnknownWeight_22cd20 = -1.0f;

// The entry of an object; with a form ID only when one of its stacks belongs to the reference that has it.
// The compared function passes no form ID, so the part after the first return follows the merged body only.
inline InventoryEntryData_22cd20* FindEntry_22cd20(BSSimpleList<InventoryEntryData_22cd20*>* a_list, const TESBoundObject* a_object, std::uint32_t a_refFormID)
{
    BSSimpleList<InventoryEntryData_22cd20*>* node = a_list;
    bool searching = true;
    while (node && searching) {
        InventoryEntryData_22cd20* const entry = node->m_item;
        if (entry && entry->object == a_object) {
            searching = false;
        } else {
            node = node->m_pkNext;
        }
    }
    InventoryEntryData_22cd20* const entry = node ? node->m_item : nullptr;
    if (!entry || a_refFormID == 0) {
        return entry;
    }

    for (BSSimpleList<ExtraDataList_22cd20*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->m_pkNext) {
        const ExtraDataList_22cd20* const extra = extraNode->m_item;
        if (extra && extra->GetReferenceHandle().handle != 0) {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Reference_22cd20>> ref(extra->GetReferenceHandle());
            if (ref && ref->formID == a_refFormID) {
                return entry;
            }
        }
    }
    return nullptr;
}

// Whether there is a list and nothing is in it.
inline bool IsEmptyList_22cd20(const BSSimpleList<ExtraDataList_22cd20*>* a_list)
{
    return a_list && a_list->IsEmpty();
}

inline bool HasReference_22cd20(const ExtraDataList_22cd20* a_extra)
{
    return a_extra->GetReferenceHandle().handle != 0;
}

// Whether two stacks can become one.
inline bool AreSame_22cd20(ExtraDataList_22cd20* a_left, ExtraDataList_22cd20* a_right)
{
    return a_left && !a_left->DiffersFrom(a_right, false) && !a_right->DiffersFrom(a_left, false);
}

// Gives a stack to an entry, which gets a list first when it has none.
inline void AddExtra_22cd20(InventoryEntryData_22cd20* a_entry, ExtraDataList_22cd20* a_extra)
{
    if (!a_entry->extraLists) {
        a_entry->extraLists = new BSSimpleList<ExtraDataList_22cd20*>(nullptr);
    }
    a_entry->extraLists->AddHead(a_extra, nullptr, nullptr);
}

// The reference as an actor, or none when it is something else.
inline Actor_22cd20* AsActor_22cd20(Reference_22cd20* a_reference)
{
    return a_reference->formType == FormType::ActorCharacter ? static_cast<Actor_22cd20*>(a_reference) : nullptr;
}

// Merges stacks that do not differ, moves the others, and drops an entry that no longer says anything.
void Function22cd20(InventoryChanges_22cd20* a_changes, InventoryEntryData_22cd20* a_entry, bool a_deleteMerged)
{
    AutoMemContext context(kInventoryContext_22cd20);
    if (!a_entry) {
        return;
    }
    if (a_changes->owner) {
        a_changes->owner->AddChange(kInventoryChange_22cd20);
    }

    TESBoundObject* const object = a_entry->object;
    InventoryEntryData_22cd20* const existing = FindEntry_22cd20(a_changes->entryList, object, 0);
    if (IsEmptyList_22cd20(a_entry->extraLists)) {
        delete a_entry->extraLists;
        a_entry->extraLists = nullptr;
    }

    if (existing) {
        existing->countDelta += a_entry->countDelta;
        if (!IsEmptyList_22cd20(a_entry->extraLists)) {
            BSSimpleList<ExtraDataList_22cd20*>* target = existing->extraLists;
            for (BSSimpleList<ExtraDataList_22cd20*>* node = a_entry->extraLists; node && node->m_item; node = node->m_pkNext) {
                ExtraDataList_22cd20* const extra = node->m_item;
                bool isSeparate = true;
                if (HasReference_22cd20(extra) && a_changes->owner) {
                    extra->SetReferenceHandle(a_changes->owner->CreateRefHandle());
                }
                while (target && target->m_item && isSeparate) {
                    ExtraDataList_22cd20* const other = target->m_item;
                    if (AreSame_22cd20(extra, other)) {
                        other->SetCount(static_cast<std::uint16_t>(other->GetCount() + extra->GetCount()));
                        a_entry->extraLists->Remove(extra, nullptr, nullptr);
                        delete extra;
                        isSeparate = false;
                    } else {
                        target = target->m_pkNext;
                    }
                }
                if (isSeparate) {
                    AddExtra_22cd20(existing, extra);
                }
            }
            if (a_deleteMerged) {
                delete a_entry;
                a_entry = nullptr;
            }
        }

        InventoryEntryData_22cd20* const merged = FindEntry_22cd20(a_changes->entryList, object, 0);
        if (merged && (!merged->extraLists || merged->extraLists->IsEmpty()) && merged->countDelta == 0) {
            a_changes->entryList->Remove(merged, nullptr, nullptr);
            delete merged;
            delete a_entry;
        }
    } else {
        AddTail_22cd20(a_changes->entryList, a_entry, nullptr, nullptr);
    }

    a_changes->armorWeight = a_changes->totalWeight;
    a_changes->totalWeight = kUnknownWeight_22cd20;
    if (a_changes->owner) {
        Actor_22cd20* const actor = AsActor_22cd20(a_changes->owner);
        if (actor) {
            actor->equippedWeight = kUnknownWeight_22cd20;
        }
    }
}

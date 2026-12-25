// Source exposure: mixed (community headers; sibling decompilation code through BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x974850 ApparelUnequipper::Visit
// CI hash: 0x974850 ?Visit@ApparelUnequipper@@UEAAIPEAVInventoryEntryData@@@Z
// Append, a_array, unequip, biped: GUESS(low)
// Adapted bodies: none
#include "ApparelUnequipper_974850.h"

namespace
{
    // Puts a_object at the end of a_array. The image has this body in place at both calls, where the
    // compiler would otherwise keep one copy and call it.
    __forceinline void Append(BSTArray<TESBoundObject*, BSTArrayHeapAllocator>* a_array, TESBoundObject* a_object)
    {
        const std::uint32_t index = a_array->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(a_array), a_array->QAllocSize(), sizeof(TESBoundObject*));
        if (index != 0xFFFFFFFF) {
            static_cast<TESBoundObject**>(a_array->QBuffer())[index] = a_object;
        }
    }
}

std::uint32_t ApparelUnequipper::Visit(InventoryEntryData* a_entry)
{
    TESBoundObject* const object = a_entry->object;
    if (a_entry->IsWorn() && object) {
        bool unequip = false;
        switch (object->formType) {
        case FormType::kWeapon:
            Append(unequipped, object);
            unequip = true;
            break;
        case FormType::kArmor: {
            const BGSBipedObjectForm* biped = object->GetBipedObjectForm();
            if (biped->FillsBipedSlot(firstSlot) || biped->FillsBipedSlot(secondSlot)) {
                Append(unequipped, object);
                unequip = true;
            }
            break;
        }
        default:
            break;
        }
        if (unequip) {
            g_actorEquipManager->UnequipObject(g_playerCharacter, object);
        }
    }
    return kContinue;
}

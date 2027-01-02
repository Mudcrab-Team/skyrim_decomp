// Source exposure: mixed (sibling sources; community headers; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x303010 TESObjectREFR::CheckEnableParentLoop
// Adapted bodies: TESObjectREFR::CheckEnableParentLoop, from the files below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp:7551
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140481c80.cpp:424
// CheckEnableParentLoop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMemoryContext, IsChecked, GetReference, noLoop, context, checked, handle, parent, firstParent, current, isChecked, a_checked, a_reference, a_form: GUESS(low)
#include "TESObjectREFR_303010.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kMemoryContext = 0x67;  // the allocation context of the check

    // Whether the reference was seen before.
    inline bool IsChecked(const BSScrapMap<TESObjectREFR*, bool>& a_checked, TESObjectREFR* a_reference)
    {
        bool isChecked = false;
        return a_checked.GetAt(a_reference, isChecked) && isChecked;
    }

    // The form as a reference, or null.
    inline TESObjectREFR* GetReference(TESForm* a_form)
    {
        return a_form ? const_cast<TESObjectREFR*>(a_form->AsReference2()) : nullptr;
    }
}

// Whether the chain of enable state parents never leads back to the reference.
bool TESObjectREFR::CheckEnableParentLoop()
{
    bool                             noLoop = true;
    AutoMemContext                   context(kMemoryContext);
    BSScrapMap<TESObjectREFR*, bool> checked(GetThreadScrapHeap(&MemoryManager::Instance(), 0));

    const ObjectRefHandle    handle = extraList.GetEnableStateParent();
    const ObjectRefPtr       firstParent(handle);
    NiPointer<TESObjectREFR> current(firstParent);
    while (current && noLoop) {
        if (current == this) {
            noLoop = false;
        } else {
            checked.SetAt(current, true);
            if (current->IsInitialized()) {
                const ObjectRefHandle parent = current->extraList.GetEnableStateParent();
                current = ObjectRefPtr(parent);
            } else {
                const ObjectRefHandle parent = current->extraList.GetEnableStateParent();
                if (parent) {
                    current = GetReference(TESForm::LookupByID(parent.handle));
                } else {
                    current = nullptr;
                }
            }
            // a chain that closes without this reference ends here
            if (current && IsChecked(checked, current)) {
                current = nullptr;
            }
        }
    }
    return noLoop;
}

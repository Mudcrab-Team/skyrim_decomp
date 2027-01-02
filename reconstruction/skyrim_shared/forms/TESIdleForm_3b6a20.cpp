// Source exposure: mixed (community declarations; sibling sources and permitted sibling game code; the pinned image listing).
// Code origin: adapted from the sibling body cited below; the calls and the emptied child list come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/TESIdleForm.cpp:65
// 0x3b6a20 TESIdleForm::~TESIdleForm
// Adapted bodies: TESIdleForm::~TESIdleForm from the cited sibling body (author-permission)
#include "TESIdleForm_3b6a20.h"

#include "TESDataHandler_219ded8.h"

// Takes the idle out of the tree, and deletes the idles below it. While the game data is being cleared, the lists
// that hold the idle go as well, so it is left in them.
TESIdleForm::~TESIdleForm()
{
    ClearData();

    if (!g_dataHandler219ded8->IsClearingData()) {
        if (parentIdle) {
            parentIdle->UnregisterIdleForm(this);
        } else {
            g_idleManager21a05f0->RemoveAsActionRoot(this);
            NiFormArray* looseIdles = g_idleManager21a05f0->GetLooseIdleArray(this);
            if (looseIdles) {
                const std::uint32_t index = looseIdles->GetIndexForForm(this);
                if (index != NiFormArray::kNoIndex) {
                    looseIdles->RemoveAt(index);
                    looseIdles->Compact();
                }
            }
        }
    }

    if (childIdles) {
        const std::uint32_t childCount = childIdles->used;
        if (childCount) {
            // There is a first child, so the count is not looked at again before it.
            std::uint32_t i = 0;
            do {
                TESIdleForm* child = GetChild(i);
                if (child) {
                    // A child without a parent does not look for itself in this list.
                    child->parentIdle = nullptr;
                    delete child;
                }
                ++i;
            } while (i < childCount);
        }
        childIdles->RemoveAll();
        delete childIdles;
        childIdles = nullptr;
    }
}

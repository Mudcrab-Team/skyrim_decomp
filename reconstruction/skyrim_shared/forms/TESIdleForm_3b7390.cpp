// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7390 TESIdleForm::sub_140357C80
// CI hash: 0x3b7390 ?sub_140357C80@TESIdleForm@@QEAA_NXZ
#include "TESIdleForm_3b7390.h"

#include "bscore/AutoMemContext.h"

// Puts this idle into the array it belongs to: a loose idle into the manager's array, any other behind its previous sibling.
bool TESIdleForm::sub_140357C80()
{
    AutoMemContext     context(101);
    bool               added = true;
    TESIdleForm* const parent = parentIdle;
    TESIdleForm* const previous = previousIdle;
    if (idleFlags & 1) {
        NiFormArray* looseIdles = g_idleManager21a05f0->GetLooseIdles_3b8f60(this);
        if (!looseIdles) {
            g_idleManager21a05f0->AddLooseIdles_3b8d40(this);
            looseIdles = g_idleManager21a05f0->GetLooseIdles_3b8f60(this);
        }
        if (looseIdles) {
            looseIdles->InsertFormAt_24acc0(looseIdles->GetSize(), this);
        } else {
            added = false;
        }
        return added;
    }
    std::uint32_t index = 0;
    if (parent) {
        NiFormArray* const siblings = parent->sub_1403589D0();
        if (siblings) {
            if (previous) {
                std::uint32_t found = siblings->IndexOf_24aea0(previous);
                if (found != static_cast<std::uint32_t>(-1)) {
                    ++found;
                }
                index = found;
            }
            if (index == static_cast<std::uint32_t>(-1) || IsDeleted()) {
                index = siblings->GetSize() + 1;
            }
            siblings->InsertFormAt_24acc0(index, this);
            RelinkSiblings_3b74c0(siblings);
        }
    }
    return true;
}

// Source exposure: mixed (sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; community declarations through the included header).
// Code origin: adapted from the Fallout 4 decompilation (sibling source) the header names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7bc0 TESIdleForm::InsertChildAtIndex
// CI hash: 0x3b7bc0 ?InsertChildAtIndex@TESIdleForm@@QEAAXIPEAV1@@Z
#include "TESIdleForm_3b7bc0.h"

// Puts a new child at the index, or behind the last child for index -1, and links it between its neighbours.
void TESIdleForm::InsertChildAtIndex(std::uint32_t a_index, TESIdleForm* a_newChild)
{
    if (a_newChild) {
        if (!childIdles) {
            childIdles = new NiFormArray;
        }
        if (a_index == static_cast<std::uint32_t>(-1)) {
            a_index = childIdles->GetSize() + 1;
        }
        a_newChild->parentIdle = this;
        if (a_index) {
            a_newChild->previousIdle = GetChildIdle(a_index - 1);
        } else {
            a_newChild->previousIdle = nullptr;
        }
        TESIdleForm* const nextChild = GetChildIdle(a_index);
        if (nextChild) {
            nextChild->previousIdle = a_newChild;
        }
        childIdles->InsertFormAt_24acc0(a_index, a_newChild);
    }
}

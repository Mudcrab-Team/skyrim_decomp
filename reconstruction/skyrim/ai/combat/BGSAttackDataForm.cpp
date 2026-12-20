// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout follow CommonLibSSE-NG and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x1d1a70 BGSAttackDataForm::InitializeDataComponent
// 0x1d1ac0 BGSAttackDataForm::CopyComponent
#include "BGSAttackDataForm.h"

// InitializeDataComponent: the target has no work to do.
void BGSAttackDataForm::InitializeDataComponent()
{
}

// Copies attack-data map pointer from another BGSAttackDataForm component.
void BGSAttackDataForm::CopyComponent(BaseFormComponent* a_rhs)
{
    BGSAttackDataForm* copy = dynamic_cast<BGSAttackDataForm*>(a_rhs);
    if (copy) {
        if (copy->attackDataMap) {
            attackDataMap = copy->attackDataMap._ptr;
        } else if (attackDataMap) {
            attackDataMap = nullptr;
        }
    }
}

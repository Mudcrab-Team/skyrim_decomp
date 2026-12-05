// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6a1fc0 Actor::DisplaySubTitleCallback
// CI hash: 0x6a1fc0 ?DisplaySubTitleCallback@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_6a1fc0.h"

// Looks up the form for this actor. If that form has type 0x3E, sets its byte at offset 0x278 to 3.
// Owner is Actor per the CrashLogger name. The lookup callee is declared on TESForm and takes this actor as its argument.
void Actor::DisplaySubTitleCallback()
{
    TESForm* form = TESForm::LookupFormById_140194230(this);
    if (form != nullptr) {
        TESForm* target = (form->formType == 0x3E) ? form : nullptr;
        if (target != nullptr) {
            target->unk278 = 3;
        }
    }
}

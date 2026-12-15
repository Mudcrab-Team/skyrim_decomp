// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x477cd0 BGSProcedureOrbit::Function477cd0
// Adapted bodies: none
#include "BGSProcedureOrbit_477cd0.h"

// Returns the slot result when the holder's object reports it, otherwise
// runs the first helper and repeats the check before the second helper.
bool BGSProcedureOrbit::Function477cd0(Arg477cd0* a_arg)
{
    Holder477cd0* holder = a_arg->holder;
    if (holder->virt) {
        bool result = holder->virt->Slot18();
        if (result)
            return result;
    }
    Helper45c070(this, a_arg, 0, &holder->virt);
    if (holder->virt) {
        bool result = holder->virt->Slot18();
        if (result)
            return result;
    }
    return Helper496600(a_arg);
}

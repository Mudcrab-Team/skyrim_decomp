// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x69ff10 Character::Function69ff10
// CI hash: 0x69ff10 ?Function69ff10@Character@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "Character_69ff10.h"

// Passes the handle of the given reference to the extra data list and returns its answer; false without a reference.
bool Character::Function69ff10(TESObjectREFR* a_ref) {
    if (a_ref) {
        ObjectRefHandle handle = a_ref->GetHandle();
        return extraList.Function162c40(handle);
    }
    return false;
}

// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x69fea0 Character::sub_1405FA460
// CI hash: 0x69fea0 ?sub_1405FA460@Character@@QEAAXPEAVTESObjectREFR@@M@Z
// Adapted bodies: none
#include "Character_69fea0.h"

// Hands the handle of the given reference to the extra data list, then marks this actor changed.
void Character::sub_1405FA460(TESObjectREFR* a_ref, float a_value) {
    if (a_ref) {
        ObjectRefHandle handle = a_ref->GetHandle();
        extraList.Function1628a0(handle, a_value);
        AddChange(0x800);
    }
}

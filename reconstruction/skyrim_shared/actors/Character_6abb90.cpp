// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6abb90 Character::Function6abb90
// CI hash: 0x6abb90 ?Function6abb90@Character@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "Character_6abb90.h"

// Resolves the object this one refers to and reports whether it is the given object.
bool Character::Function6abb90(TESObjectREFR* a_ref)
{
    NiPointer<TESObjectREFR> ref;
    return Function6d23d0(ref) && ref.get() == a_ref;
}

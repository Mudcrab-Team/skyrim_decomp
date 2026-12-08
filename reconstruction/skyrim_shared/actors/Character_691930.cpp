// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x691930 Character::Function691930
// CI hash: 0x691930 ?Function691930@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_691930.h"

// Makes sure the linked data exists, then reports whether it holds a non-null pointer.
bool Character::Function691930() {
    bool result = false;
    if (!unk168) {
        Function67ed10();
    }
    if (unk168) {
        if (unk168->unkC8) {
            result = true;
        }
    }
    return result;
}

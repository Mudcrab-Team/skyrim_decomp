// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x690df0 Character::sub_1405EBFC0
// CI hash: 0x690df0 ?sub_1405EBFC0@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_690df0.h"

// Releases the animation graph reference, then deletes the process object and clears the pointer.
void Character::sub_1405EBFC0() {
    animationGraphHolder.Function553eb0();
    if (currentProcess) {
        delete currentProcess;
    }
    currentProcess = nullptr;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x69bb40 Character::sub_1405F6270
// CI hash: 0x69bb40 ?sub_1405F6270@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_69bb40.h"

// Clears both hand items on the process, then tail-calls the follow-up update.
void Character::sub_1405F6270() {
    if (currentProcess) {
        currentProcess->SetEquippedHandItem(nullptr, false, nullptr);
        currentProcess->SetEquippedHandItem(nullptr, true, nullptr);
        currentProcess->Function720cd0(nullptr);
    }
}

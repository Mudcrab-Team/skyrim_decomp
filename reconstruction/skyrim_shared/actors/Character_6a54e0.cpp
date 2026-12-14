// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a54e0 Character::sub_1405FF8C0
// CI hash: 0x6a54e0 ?sub_1405FF8C0@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6a54e0.h"

// Clears bit 3 of the state word at offset 0xCC, then notifies the process object at
// offset 0xF8 and, when flag bit 15 is set on the object at 0x1F8, calls a second routine on it.
void Character::sub_1405FF8C0()
{
    unkCC &= ~8u;
    if (unkF8) {
        unkF8->Function6fd770();
        if (unk1F8->GetFlag15()) {
            unkF8->Function722580();
        }
    }
}

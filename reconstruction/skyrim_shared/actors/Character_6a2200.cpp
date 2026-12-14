// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a2200 Character::sub_1405FC670
// CI hash: 0x6a2200 ?sub_1405FC670@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6a2200.h"

// Hands the world space, stored cell value, position and float to the placement worker when the extra data and process both have an answer.
void Character::sub_1405FC670() {
    if (extraList.Function164c50()) {
        if (currentProcess && currentProcess->Function6e9a80()) {
            std::uint64_t cell = unk60;
            sub_1402A9B30(Function2f3e00(), cell, unk54, unk50);
        }
    }
}

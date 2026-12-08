// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x68ec90 Character::Function68ec90
// CI hash: 0x68ec90 ?Function68ec90@Character@@QEAAXI_N@Z
// Adapted bodies: none
#include "Character_68ec90.h"

// Sets a flag, then asks the process to act when both flag bits are set and the float is not positive, or when forced.
void Character::Function68ec90(std::uint32_t a_value, bool a_force) {
    flagsE8 |= 0x1000000;
    if (currentProcess) {
        if (((flagsE8 & 0x180) == 0x180 && unk110 <= 0.0f) || a_force) {
            currentProcess->Function6f4820(this, 7, a_value, nullptr);
        }
    }
}

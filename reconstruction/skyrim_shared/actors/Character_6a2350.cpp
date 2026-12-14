// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a2350 Character::Function6a2350
// CI hash: 0x6a2350 ?Function6a2350@Character@@QEAA_NPEAX0I@Z
// Adapted bodies: none
#include "Character_6a2350.h"

// Resolves a target through the process object at offset 0xF8, hands it the arguments when
// one is found, and reports whether a target existed.
bool Character::Function6a2350(void* a_arg, void* a_other, std::uint32_t a_value)
{
    CharacterTarget* target;
    if (unkF8) {
        target = unkF8->Function6fe550(this, a_arg);
        if (target) {
            target->Function7c2c10(a_other, a_value);
        }
    } else {
        target = nullptr;
    }
    return target != nullptr;
}

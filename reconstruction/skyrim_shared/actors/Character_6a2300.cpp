// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a2300 Character::Function6a2300
// CI hash: 0x6a2300 ?Function6a2300@Character@@QEAAPEAXPEAXI@Z
// Adapted bodies: none
#include "Character_6a2300.h"

// Resolves a target through the process object at offset 0xF8 when its flag byte is clear,
// then forwards the value to that target; returns null otherwise.
void* Character::Function6a2300(void* a_arg, std::uint32_t a_value)
{
    if (unkF8 && unkF8->unk137 == 0) {
        CharacterTarget* target = unkF8->Function6fe550(this, a_arg);
        if (target) {
            return target->Function7c2eb0(a_value);
        }
    }
    return nullptr;
}

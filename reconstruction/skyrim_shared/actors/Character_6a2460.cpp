// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a2460 Character::Function6a2460
// CI hash: 0x6a2460 ?Function6a2460@Character@@QEAAEPEAXI@Z
// Adapted bodies: none
#include "Character_6a2460.h"

// Resolves a target through the process object at offset 0xF8 when its flag byte is clear,
// looks up an entry on it and returns that entry's byte at offset 0x15, or zero.
std::uint8_t Character::Function6a2460(void* a_arg, std::uint32_t a_value)
{
    if (unkF8 && unkF8->unk137 == 0) {
        CharacterTarget* target = unkF8->Function6fe550(this, a_arg);
        if (target) {
            CharacterEntry* entry = target->Function7c2eb0(a_value);
            if (entry) {
                return entry->unk15;
            }
        }
    }
    return 0;
}

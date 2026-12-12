// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a24c0 Character::sub_1405FC940
// CI hash: 0x6a24c0 ?sub_1405FC940@Character@@QEAAIPEAXI@Z
// Adapted bodies: none
#include "Character_6a24c0.h"

// Resolves a target through the process object at offset 0xF8 when its flag byte is clear,
// looks up an entry on it and returns that entry's byte at offset 0x16, or zero.
std::uint32_t Character::sub_1405FC940(void* a_arg, std::uint32_t a_value)
{
    if (unkF8 && unkF8->unk137 == 0) {
        CharacterTarget* target = unkF8->Function6fe550(this, a_arg);
        if (target) {
            CharacterEntry* entry = target->Function7c2eb0(a_value);
            if (entry) {
                return entry->unk16;
            }
        }
    }
    return 0;
}

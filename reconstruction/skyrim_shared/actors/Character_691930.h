// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Function691930, Function67ed10, unk168, LinkedData, unkC8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LinkedData {
public:
    std::uint8_t unk00[0xC8];
    void* unkC8;
};

class Character {
public:
    bool Function691930();
    void Function67ed10();

    std::uint8_t unk00[0x168];
    LinkedData* unk168;
};

static_assert(offsetof(Character, unk168) == 0x168, "Character::unk168 offset");
static_assert(offsetof(LinkedData, unkC8) == 0xC8, "LinkedData::unkC8 offset");

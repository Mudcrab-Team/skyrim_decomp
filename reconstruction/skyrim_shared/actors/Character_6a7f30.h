// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Character::Function6a7f30, UnkRoot, UnkMid, UnkLeaf, UnkElem, UnkSub, unkInstance: GUESS(low)
// UnkMid::unk08, UnkMid::items, UnkLeaf::unk218, UnkLeaf::sub, UnkElem::unk00, UnkSub::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UnkElem
{
public:
    ~UnkElem();

    std::uint8_t unk00[0x20];  // 00, unknown region
};

class UnkSub
{
public:
    ~UnkSub();

    std::uint8_t unk00[8];  // 00, unknown region
};

class UnkRoot
{
public:
    virtual ~UnkRoot() {}
};

class UnkMid : public UnkRoot
{
public:
    virtual ~UnkMid() {}

    std::uint8_t unk08[0x10];  // 08, unknown region
    UnkElem      items[16];    // 18
};
static_assert(offsetof(UnkMid, items) == 0x18, "UnkMid::items offset");

class UnkLeaf : public UnkMid
{
public:
    UnkLeaf() {}
    virtual ~UnkLeaf() {}

    std::uint8_t unk218[8];  // 218, unknown region
    UnkSub       sub;        // 220
};
static_assert(offsetof(UnkLeaf, sub) == 0x220, "UnkLeaf::sub offset");

extern UnkLeaf* unkInstance;

class Character
{
public:
    static void Function6a7f30();
};

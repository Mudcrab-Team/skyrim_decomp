// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function108a260, Function108a260Ref, Function108a260Mid, Function108a260Target, Function108a260State, unk00, refCount, unk10, target, Slot00, Slot04: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Function108a260Ref {
    std::uint8_t unk00[0x8];
    // volatile: required by _InterlockedIncrement parameter type.
    volatile long refCount;
};
static_assert(offsetof(Function108a260Ref, refCount) == 0x8, "refCount sits at 0x8");

struct Function108a260Mid {
    std::uint8_t unk00[0x10];
    Function108a260Ref* ref;
};
static_assert(offsetof(Function108a260Mid, ref) == 0x10, "ref sits at 0x10");

class Function108a260Target {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual std::uint8_t* Slot04() = 0;
};

struct Function108a260State {
    std::uint8_t unk00[0x10];
    Function108a260Target* target;
};
static_assert(offsetof(Function108a260State, target) == 0x10, "target sits at 0x10");

// Increments the reference counter resolved through target slot 4 when present.
void Function108a260(Function108a260State* self);  // compared: 0x108a260

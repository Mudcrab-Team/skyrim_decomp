// Source exposure: mixed (the pinned image listing; skyrim_shared/conditions/ConditionalVirtualCall.h, binary-analysis labels).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1342e80 (unmapped/support/Owner1342e80_1342e80): source copied, names replaced by placeholders.
// Owner1374cf0, Factory1374cf0, Object1374cf0, Holder1374cf0, Owner1374cf0::Function1374cf0, Owner1374cf0::Unk_00, Owner1374cf0::Unk_01, Owner1374cf0::Unk_02, Owner1374cf0::Unk_03, Owner1374cf0::unk08, Owner1374cf0::factory21fc0, Factory1374cf0::Unk_00, Factory1374cf0::Unk_01, Factory1374cf0::Unk_02, Factory1374cf0::Create1374cf0, Object1374cf0::unk08, Object1374cf0::value90, Holder1374cf0::data, Holder1374cf0::release: GUESS(low); an owner that asks a factory for an object, sets one value on it and hands it back with the function that releases it
// ConditionalVirtualCall, ConditionalVirtualCall::invoke, ConditionalCallAt1309e30: from skyrim_shared/conditions/ConditionalVirtualCall.h, labelled there
// Release, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/conditions/ConditionalVirtualCall.h"

// guess: an object that can be released through ConditionalVirtualCall; only its 64-bit value at 0x90 is used here.
class Object1374cf0 : public ConditionalVirtualCall
{
public:
    std::uint8_t unk08[136];  // 0x08
    std::uint64_t value90;     // 0x90
};
static_assert(offsetof(Object1374cf0, value90) == 0x90, "Object1374cf0 value90 offset");

// guess: an object pointer and the function that releases it, returned by value; releasing it releases the
// object it still holds, if a release function is set.
class Holder1374cf0
{
public:
    using Release = void (*)(ConditionalVirtualCall*);

    // Creates an empty holder; the factory fills it in.
    Holder1374cf0() :
        data(nullptr),
        release(nullptr)
    {}

    // Pairs the object with the function that releases it.
    Holder1374cf0(Object1374cf0* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    // Releases the object it holds with the stored function, if one is set.
    ~Holder1374cf0()
    {
        if (release) {
            release(data);
        }
    }

    Object1374cf0* data;  // 0x00
    Release release;      // 0x08
};
static_assert(sizeof(Holder1374cf0) == 0x10, "Holder1374cf0 size");

// guess: a factory of objects; the three slots before the one called are not used here.
class Factory1374cf0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02

    // Makes a new object and returns it in a holder.
    virtual Holder1374cf0 Create1374cf0();  // 03
};

// guess: an owner of a factory; only the factory member and slot 04 are used here.
class Owner1374cf0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03

    // Asks the factory for an object, stores a_value in its value90, and returns the object with
    // ConditionalCallAt1309e30, which releases it. The factory's holder is emptied before it is destroyed.
    virtual Holder1374cf0 Function1374cf0(std::uint64_t a_value);  // 04

    std::uint8_t unk08[139192];   // 0x08
    Factory1374cf0* factory21fc0;  // 0x21FC0
};
static_assert(offsetof(Owner1374cf0, factory21fc0) == 0x21FC0, "Owner1374cf0 factory21fc0 offset");

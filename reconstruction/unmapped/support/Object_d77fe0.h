// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; community declarations and the sources of the included thirdparty/scaleform/GString_cff530.h, labelled there).
// Code origin: the destructor of Object_d77fe0 is written from the pinned image listing, after the cited sibling.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object_d77fe0::~Object_d77fe0, from src/f4staging/f4blk_1422f0000_a_o2.cpp (0x1422fa020) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_a_o2.cpp:8
// Object_d77fe0, Object_d77fe0::~Object_d77fe0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// GString: from thirdparty/scaleform/GString_cff530.h, labelled there
// GPtr, GRefCountImpl: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// Base_d77fe0, unk08, shared, unk28, text, unk38: GUESS(low)
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GString_cff530.h"

// guess: the base of the object; its destructor does nothing of its own.
class Base_d77fe0
{
public:
    virtual ~Base_d77fe0() {}

    std::uint64_t unk08[3];  // 08
};

// An object that holds a counted object and a text.
class Object_d77fe0 : public Base_d77fe0
{
public:
    ~Object_d77fe0() override;

    GPtr<GRefCountImpl> shared;      // 20
    std::uint64_t       unk28;       // 28
    GString             text;        // 30
    std::uint64_t       unk38[71];   // 38
};
static_assert(sizeof(Object_d77fe0) == 0x270, "Object_d77fe0 size");

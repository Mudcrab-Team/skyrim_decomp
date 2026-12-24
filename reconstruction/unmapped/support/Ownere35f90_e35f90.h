// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere35f90, Ownere35f90::Functione35f90, Targete35f90, Targete35f90::unk00, Targete35f90::value, Targete35f90::unk3e, Targete35f90::unk40, Targete35f90::flags, Targetse35f90, kFlagValueSete35f90, kScalee35f90: GUESS(low); placeholder names for the measured offsets and constants
// a_arguments, a_targets, first, second, items, count, i, index, result, stored, target: GUESS(low) STANDIN; placeholder names; the argument types come from Ownere36680_e36680.h
#pragma once

#include "Ownere36680_e36680.h"

#include <cstddef>
#include <cstdint>

// The argument is multiplied by this before it is stored; guess: a conversion between units.
constexpr float kScalee35f90 = 20.0f;

// Bit that marks a target as holding a value.
constexpr std::uint16_t kFlagValueSete35f90 = 2;

// Object that receives the value; only the members the code writes are named.
struct Targete35f90
{
    std::uint8_t  unk00[0x3C];  // 00
    std::int16_t  value;        // 3c
    std::uint16_t unk3e;        // 3e
    std::uint16_t unk40;        // 40
    std::uint16_t flags;        // 42
};
static_assert(offsetof(Targete35f90, value) == 0x3C, "value offset");
static_assert(offsetof(Targete35f90, flags) == 0x42, "flags offset");

// List of the objects that receive the value.
struct Targetse35f90
{
    Targete35f90** items;  // 00
    std::uint64_t  count;  // 08
};

class Ownere35f90
{
public:
    // Reads a float from the arguments and, when it is not zero, stores its scaled integer part in every object of the list, marking each as holding a value.
    void Functione35f90(Targetse35f90* a_targets, Argumentse36680* a_arguments);  // compared: 0xe35f90
};

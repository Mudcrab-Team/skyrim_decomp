// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraa9b80, a_spinCount, a_section, a_count, count, kSpinsPerUnit, Calleeab37d0: GUESS(low) STANDIN
// CRITICAL_SECTION, InitializeCriticalSectionAndSpinCount: OBSERVED; the Windows import the code calls
#pragma once

#include <cstdint>

struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(
    CRITICAL_SECTION* a_section, unsigned long a_spinCount);

// Not reconstructed here; guess: writes the number of hardware threads.
void Calleeab37d0(std::int32_t* a_count);  // callee at 0xab37d0

// The object is used only as the storage of a critical section, so no member is declared.
class Owneraa9b80
{
public:
    // Initialises the critical section held in this object with the spin count a_spinCount. A spin
    // count of 0 is replaced by 1000 times the number Calleeab37d0 writes.
    Owneraa9b80(std::int32_t a_spinCount);  // compared: 0xaa9b80

    static const std::int32_t kSpinsPerUnit = 1000;
};

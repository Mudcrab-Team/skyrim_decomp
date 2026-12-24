// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function136dba0, Optional136dba0: GUESS(low) STANDIN; the builder and its functions come from FreeFunction_134d630.h
// a_builder, a_name, a_value, present, value: GUESS(low)
#pragma once

#include "FreeFunction_134d630.h"

#include <cstdint>

// A number that may be missing.
struct Optional136dba0
{
    std::uint64_t value;    // 00
    bool          present;  // 08
};

// Appends the name and the value to the entry, unless the value is missing.
void Function136dba0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, const Optional136dba0* a_value);

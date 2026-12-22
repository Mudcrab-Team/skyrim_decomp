// Source exposure: mixed (CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::_impl::JsonBuilder: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// MakeJsonNumber_13003d0, Function134d630: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_128ab20.h"

// Writes an unsigned number in decimal.
JsonValueText MakeJsonNumber_13003d0(std::uint64_t a_value);

// Adds a member with that kind of value to the object being built.
void Function134d630(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint64_t a_value);  // compared: 0x134d630

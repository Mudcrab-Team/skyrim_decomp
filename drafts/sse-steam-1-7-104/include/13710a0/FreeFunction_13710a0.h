// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13710a0, Buffer13710a0, ParseHex13710a0, Append: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// Text being built up.
class Buffer13710a0
{
public:
    void Append(const char* a_data, std::size_t a_length);
};

// The value of the four hexadecimal digits at the pointer.
std::uint16_t ParseHex13710a0(const char* a_digits);

std::size_t Function13710a0(const char* a_text, std::size_t a_length, Buffer13710a0* a_out);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaf2940, Objaf2940::Functionaf2940, Calleeaf7a40, a_arg1, a_arg2, DataBaf2940, DataBaf2940::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaf2940;

struct DataBaf2940
{
    std::uint32_t unk00;  // 00
};

void Calleeaf7a40(Objaf2940*, std::uint64_t, std::uint32_t);  // callee at 0xaf7a40, declared only

// A partial view of the class that owns the function.
class Objaf2940
{
public:
    void Functionaf2940(std::uint64_t a_arg1, DataBaf2940* a_arg2);
};

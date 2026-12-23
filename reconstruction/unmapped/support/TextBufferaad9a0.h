// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Boolaad9a0, Compareaad9a0, TextBufferaad9a0, IsBeforeaad9a0, value, text: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Boolaad9a0
{
    Boolaad9a0(bool a_value) :
        value(a_value)
    {
    }

    char value;  // 00
};

std::int32_t Compareaad9a0(const char* a_left, const char* a_right);

struct TextBufferaad9a0
{
    char* text;  // 00

    Boolaad9a0 IsBeforeaad9a0(const char* a_other) const;
};

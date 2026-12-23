// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Stringee8d80, Stringee8d80::data, FreeStrings_ee8d80, a_strings: GUESS(low) STANDIN; the string class of this array is not identified, only its size and its destructor
#pragma once

// A string with one word of storage, released out of line.
class Stringee8d80
{
public:
    ~Stringee8d80();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(Stringee8d80) == 0x8, "the element size of the array");

void FreeStrings_ee8d80(Stringee8d80* a_strings);  // emission helper, not compared

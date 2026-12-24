// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bshavok/hkString_aa5790.h, bshavok/hkString_aa5a90.h and bshavok/hkString_aa5ce0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerb2d8b0, Ownerb2d8b0::Functionb2d8b0, a_path: GUESS(low)
// found, length: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkString: STANDIN GUESS(low); partial view with the two methods this function calls, because bshavok/hkString_aa5790.h and bshavok/hkString_aa5a90.h each define the class and cannot be included together
// hkString::toLower, a_char, hkString::Functionaa5a90, text, strrchr, a_str, a_ch: from the three headers of main that the exposure line names, labelled there
// kSeparator: GUESS(low)
#pragma once

#include <cstddef>

// The C library's search for the last occurrence of a character, declared without the import attribute
// that <cstring> puts on it, as in bshavok/hkString_aa5ce0.h: the call goes through a jump to the import.
extern "C" char* strrchr(char* a_str, int a_ch);

// Partial view of the string helpers.
class hkString
{
public:
    // Returns the lower-case form of a character.
    static char toLower(char a_char);
    // guess: returns the length of a null-terminated string.
    static std::size_t Functionaa5a90(const char* text);
};

// The holder of the function; its real class is not known.
class Ownerb2d8b0
{
public:
    // Lowers each character from the last backslash of a_path to its end and returns where that part starts.
    // Returns a_path unchanged when it has no backslash.
    static char* Functionb2d8b0(char* a_path);  // compared: 0xb2d8b0
};

// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionffaa40.
// Functionffaa40: GUESS(low); the name is our own, the body is adapted from the file named in the .cpp
// path, buf, len, z, dir, drive, dirLen, parent, r: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// g_imp_strcpy_s17c91f0, g_imp__splitpath_s17c8d18, g_imp__makepath_s17c8d28: GUESS(low); names not declared by the file named in the .cpp
// StrcpyS_ffaa40, SplitpathS_ffaa40, MakepathS_ffaa40: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here or with an address added here
// Functionec0d80: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

// The two path separators.
// kSlash_ffaa40, kBackslash_ffaa40: GUESS(low)
constexpr char kSlash_ffaa40 = 0x2F;      // forward slash
constexpr char kBackslash_ffaa40 = 0x5C;  // backslash

// The three C runtime functions reached through their import pointers.
typedef errno_t (*StrcpyS_ffaa40)(char*, std::size_t, const char*);

typedef errno_t (*SplitpathS_ffaa40)(const char*, char*, std::size_t, char*, std::size_t, char*, std::size_t, char*, std::size_t);

typedef errno_t (*MakepathS_ffaa40)(char*, std::size_t, const char*, const char*, const char*, const char*);

extern SplitpathS_ffaa40 g_imp__splitpath_s17c8d18;  // address 0x17c8d18
extern MakepathS_ffaa40 g_imp__makepath_s17c8d28;  // address 0x17c8d28
extern StrcpyS_ffaa40 g_imp_strcpy_s17c91f0;  // address 0x17c91f0

int Functionec0d80(const char*);  // callee at 0xec0d80; main declares this address as a member without parameters or result, which cannot express this call

// Tells whether the directory of the path exists or could be made, making missing parents first.
bool Functionffaa40(const char* path);

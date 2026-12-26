// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSHash_ec4230::BSHash_ec4230, HASHPROCESS, HASH_FILE, HASH_DIRECTORY, HASH_NONE, Create, apString, aeProcess, apExtension, arHash, unk00, unk04, unk08: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSHash_ec4230, pExtension, drive, dir, path, ext, len: GUESS(low); splits a path and hashes its name, extension or directory
#pragma once

#include <cstdint>
#include <cstdlib>
#include <cstring>

// Splits a path and hashes the selected part into three 32-bit fields.
class BSHash_ec4230
{
public:
    enum HASHPROCESS
    {
        HASH_FILE = 0,
        HASH_DIRECTORY = 1,
        HASH_NONE = 2
    };

    BSHash_ec4230(const char* apString, HASHPROCESS aeProcess);
    static void Create(const char* apString, const char* apExtension, BSHash_ec4230& arHash);  // callee at 0xec4350

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

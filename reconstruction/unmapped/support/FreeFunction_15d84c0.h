// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15d8600.h, labelled there; the FO4 sibling's body of this function, which an earlier draft adapted; CrashLogger names; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, its allocation and free replaced by the game's memory manager.
// Labels: v2
// StbImageB::stbi_zlib_decode_malloc_guesssize_headerflag, stbi__do_zlib: COMMUNITY(nothings/stb@21866938, MIT)
// buffer, len, initial_size, outlen, parse_header, obuf, olen, exp, z, a, p: COMMUNITY(nothings/stb@21866938, MIT)
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Deallocate, g_memoryManager, g_memoryManagerState, GetMemoryManager: GUESS(low); the heap object, its init flag and its free
#pragma once

#include "FreeFunction_15d8600.h"

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::size_t size, std::int32_t alignment, bool alignmentRequired);  // external: 0xcde250
    void Deallocate(void* ptr, bool alignmentRequired);                                // external: 0xcde6a0
    void EnsureInit(std::uint32_t* state);                                             // external: 0xcde810
};

extern std::uint32_t g_memoryManagerState;  // data at 0x369ac98
extern MemoryManager g_memoryManager;       // data at 0x369a810

namespace StbImageB
{
char* stbi_zlib_decode_malloc_guesssize_headerflag(const char* buffer, int len, int initial_size, int* outlen, int parse_header);
}  // namespace StbImageB

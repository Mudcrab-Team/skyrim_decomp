// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Function15d84c0, stbi__zbuf, zbuffer, zbuffer_end, num_bits, code_buffer, zout, zout_start, zout_end, z_expandable, huff: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Function15d84c0, MemoryManager_15d84c0, g_memMgrState_15d84c0, g_memMgr_15d84c0, InitMemMgr_15d84c0, stbi_parse_zlib_15d84c0: GUESS(low); allocates an expandable output buffer and parses a zlib stream with stb_image
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager_15d84c0
{
    void* Allocate(std::size_t bytes, std::uint32_t align, bool aligned);  // external: 0xcde250
    void Deallocate(void* ptr, bool aligned);  // external: 0xcde6a0
};

extern std::uint32_t g_memMgrState_15d84c0;  // data at 0x369ac98
extern MemoryManager_15d84c0 g_memMgr_15d84c0;  // data at 0x369a810
void InitMemMgr_15d84c0(MemoryManager_15d84c0* mgr, std::uint32_t* state);  // external: 0xcde810

struct stbi__zbuf_15d84c0
{
    unsigned char* zbuffer;
    unsigned char* zbuffer_end;
    int num_bits;
    unsigned int code_buffer;
    char* zout;
    char* zout_start;
    char* zout_end;
    int z_expandable;
    char huff[0x1000 - 0x38];
};

int stbi_parse_zlib_15d84c0(stbi__zbuf_15d84c0* a, int parse_header);  // external: 0x15d8600

char* Function15d84c0(const char* buffer, int len, int initial_size, int* outlen, int parse_header);

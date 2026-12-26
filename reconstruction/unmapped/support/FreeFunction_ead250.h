// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BuildNormalizedPath_ead250: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BuildNormalizedPath_ead250, dst, dstSize, path, pathLen, addSep, nameLen, total, buf, bufLen, g_pathSep_ead250, NormalizePath_ead250: GUESS(low); joins a directory and a file name into a normalized path buffer
#pragma once

#include <cstddef>
#include <cstring>

extern char g_pathSep_ead250[];                // data: 0x18245e0
void NormalizePath_ead250(char* a_path);       // callee at 0xead600

// Joins a directory and a file name into a normalized path buffer.
std::size_t BuildNormalizedPath_ead250(char* dst, std::size_t dstSize, const char* path);

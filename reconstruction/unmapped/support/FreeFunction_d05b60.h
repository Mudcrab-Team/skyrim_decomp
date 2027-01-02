// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: GetLengthd05b60 drafted from the pinned image listing; DecodeNextCharHelperd05b60 adapted from reconstruction/thirdparty/scaleform/FreeFunction_d048a0.cpp (originally momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// GetLengthd05b60, DecodeNextCharHelperd05b60, kMalformedd05b60, kZeroTerminatedd05b60, a_text, a_length: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint32_t kMalformedd05b60      = 0xFFFD;
constexpr std::int64_t  kZeroTerminatedd05b60 = -1;

// Same UTF-8 decoder as DecodeNextCharacterd048a0 (0xd048a0); defined in this TU so the bounded loop inlines it
// while the zero-terminated loop calls 0xd048a0 out of line, matching the target translation unit.
std::uint32_t DecodeNextCharHelperd05b60(const char** a_text);  // external: 0xd048a0

// Counts UTF-8 characters in a_text, up to a_length bytes or until the null terminator when a_length is -1.
std::int64_t GetLengthd05b60(const char* a_text, std::int64_t a_length);  // compared: 0xd05b60

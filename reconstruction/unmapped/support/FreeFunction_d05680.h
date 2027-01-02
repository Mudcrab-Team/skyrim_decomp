// Source exposure: mixed (the pinned image listing; the merged FreeFunction_d048a0.h and FreeFunction_d048a0.cpp, which adapt from the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; follows thirdparty/scaleform/FreeFunction_d048a0.h (this project).
// SPDX-License-Identifier: CC0-1.0
// GetCharAtd05680, a_index, a_text, a_length: GUESS(low)
// DecodeNextCharacterd048a0, kMalformedd048a0, kZeroTerminatedd048a0: declared and labelled in thirdparty/scaleform/FreeFunction_d048a0.h
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "thirdparty/scaleform/FreeFunction_d048a0.h"

// Returns the Unicode code point at character index a_index in a UTF-8 string of a_length bytes, or a zero-terminated string when a_length is -1.
std::uint32_t GetCharAtd05680(std::int64_t a_index, const char* a_text, std::int64_t a_length);  // compared: 0xd05680

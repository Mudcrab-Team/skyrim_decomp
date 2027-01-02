// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through FreeFunction_d05680.h).
// Code origin: original reconstruction from the pinned image listing; the decoder comes from FreeFunction_d05680.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// GetLengthd05b60, a_text, a_length, count, cursor: GUESS(low)
// DecodeNextCharacterd05680: from FreeFunction_d05680.h, labelled there
// kZeroTerminatedd048a0: from thirdparty/scaleform/FreeFunction_d048a0.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "FreeFunction_d05680.h"

// Counts UTF-8 characters in a_text, up to a_length bytes or until the null terminator when a_length is -1.
std::int64_t GetLengthd05b60(const char* a_text, std::int64_t a_length);  // compared: 0xd05b60

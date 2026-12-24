// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Internal::CodeTasklet::GetArrayElement, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142779580.cpp (CC0-1.0); Skyrim does not guard the last index of an empty array.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142779580.cpp:317
// CodeTasklet: EXE_RTTI; declared or labelled in the included header
// g_noArrayError, g_arrayIndexFormat, g_noneArrayError: GUESS(low); the text is not repeated here
#pragma once

#include "CodeTasklet_14cfd70.h"

extern const char g_noArrayError[];  // 0x1b2c6a0, the message for a value that is no array
extern const char g_arrayIndexFormat[];  // 0x1b2c648, the message for an index beyond the last element
extern const char g_noneArrayError[];  // 0x1b2c670, the message for an empty array value

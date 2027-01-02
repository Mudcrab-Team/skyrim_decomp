// Source exposure: mixed (community headers and sibling symbol-file names through the included headers; the pinned image listing).
// Code origin: original; the reading of a text by its number follows the merged unmapped/support/TextSource_20dc20.cpp
// SPDX-License-Identifier: CC0-1.0
// ReadChunkText, a_text, a_file, a_buffer: GUESS(low)
// ReadChunk1cdf30: from skyrim_shared/forms/BGSFootstep_31c7c0.h, labelled there; SetFixedString, a_string, a_str, a_flags: from skyrim_shared/extradata/ExtraTextDisplayData_189950.h, labelled there
// TESFile, MemoryContextScope, ByteOrder, AutoScrapBuffer, BSFixedString, TextTable20dc20, TextList20dc20: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/ByteOrder.h"
#include "../../skyrim_shared/forms/TESFile.h"
#include "TextSource_20dc20.h"

// Reads the whole current chunk of a file into a buffer that is large enough.
bool ReadChunk1cdf30(TESFile* a_file, void* a_buffer);  // callee at 0x1cdf30

// Puts a text into a pooled string.
void SetFixedString(BSFixedString* a_string, const char* a_str, std::uint32_t a_flags);  // callee at 0xeb1430

// Reads the current chunk of a file as a text, from the string tables of the file where it has them.
void ReadChunkText(BSFixedString& a_text, TESFile& a_file);  // compared: 0x20da20

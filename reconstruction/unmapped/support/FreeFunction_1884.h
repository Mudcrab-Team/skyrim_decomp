// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// StringVPrintfWorkerA, StringCbPrintfA: CRASHLOGGER_PDB(59818@2026.10.24)
// StringLengthWorkerNarrow, StringLengthWorkerWide, StringLengthWide, CheckTextBuffer, CheckBufferSize, the data and constant names: GUESS(medium)
#pragma once

#include <cstdarg>
#include <cstddef>

// The two failure codes the functions return.
const long kInvalidParameter = static_cast<long>(0x80070057);
const long kInsufficientBuffer = static_cast<long>(0x8007007A);
const std::size_t kMaxStringLength = 0x7FFFFFFF;

// data at 0x1b53db8: not an import; it points to the program's own formatter at 0x15ac53c
extern int(__cdecl* g_formatText)(char* a_buffer, std::size_t a_count, const char* a_format, va_list a_arguments);

long StringVPrintfWorkerA(char* a_dest, std::size_t a_size, std::size_t* a_length, const char* a_format,
    va_list a_arguments);
long StringLengthWorkerWide(const wchar_t* a_text, std::size_t a_max, std::size_t* a_length);
long StringLengthWorkerNarrow(const char* a_text, std::size_t a_max, std::size_t* a_length);
long StringLengthWide(const wchar_t* a_text, std::size_t a_max, std::size_t* a_length);
long CheckTextBuffer(const char* a_text, std::size_t a_size, std::size_t* a_length, std::size_t a_limit);
long StringCbPrintfA(char* a_dest, std::size_t a_size, const char* a_format, ...);

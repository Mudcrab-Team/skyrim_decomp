// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StreamDesc_d6e4e0, writerStateSize_d6e4e0, OpenWriter_d6e4e0, BeginWriter_d6e4e0, WriteValue_d6e4e0, FinishWriter_d6e4e0, CloseWriter_d6e4e0, Values_d6e4e0, g_tag_d6e4e0, Functiond6e4e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Where the writer sends its output.
struct StreamDesc_d6e4e0 {
    std::uint32_t kind;  // 00
    void* buffer;        // 08
    std::size_t size;    // 10
};

// Bytes of state the writer keeps on the caller's stack.
constexpr std::size_t writerStateSize_d6e4e0 = 0x400;

void OpenWriter_d6e4e0(std::uint8_t* a_writer, const StreamDesc_d6e4e0& a_desc);
void BeginWriter_d6e4e0(std::uint8_t* a_writer, const char* a_tag);
void WriteValue_d6e4e0(std::uint8_t* a_writer, const std::uint32_t& a_value);
void FinishWriter_d6e4e0(std::uint8_t* a_writer);
void CloseWriter_d6e4e0(std::uint8_t* a_writer);

struct Values_d6e4e0 {
    std::uint32_t value[8];  // 00
};

extern const char g_tag_d6e4e0[];

void Functiond6e4e0(const Values_d6e4e0* a_values, void* a_buffer);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PagedBytese1e960, unk00, pages, ByteAt, kPageShift, kPageMask: GUESS(low) STANDIN
// PackedReadere1e960, ReadPacked30, ReadPacked15, data: GUESS(low) STANDIN
// a_index, a_position, a_value, first, value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A long run of bytes kept in pages of 4096.
class PagedBytese1e960
{
public:
    std::uint8_t ByteAt(std::size_t a_index) const { return pages[a_index >> kPageShift][a_index & kPageMask]; }

private:
    static constexpr std::size_t kPageShift = 12;
    static constexpr std::size_t kPageMask = 0xFFF;

    std::uint64_t  unk00[3];  // 00
    std::uint8_t** pages;     // 18
};

// Reads numbers of varying length from the paged bytes; the low bits of the first byte give the length.
class PackedReadere1e960
{
public:
    // Reads an unsigned number of up to 30 bits and returns how many bytes it took (1 to 4).
    std::uint32_t ReadPacked30(std::uint32_t a_position, std::uint32_t* a_value) const;  // compared: 0xe1e960

    // Reads a signed number of up to 15 bits and returns how many bytes it took (1 or 2).
    std::uint32_t ReadPacked15(std::uint32_t a_position, std::int32_t* a_value) const
    {
        const std::int32_t first = static_cast<std::int8_t>(data->ByteAt(a_position));
        if ((first & 1) == 0) {
            *a_value = first >> 1;
            return 1;
        }
        *a_value = ((first >> 1) & 0x7F) | (static_cast<std::int8_t>(data->ByteAt(a_position + 1)) << 7);
        return 2;
    }

private:
    const PagedBytese1e960* data;  // 00
};
static_assert(sizeof(PackedReadere1e960) == 0x8, "PackedReadere1e960 size");

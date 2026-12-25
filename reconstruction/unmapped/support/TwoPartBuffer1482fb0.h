// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TwoPartBuffer1482fb0: GUESS(low) STANDIN; the owner's name is unknown
// GetData, EraseFirst, EraseSecond, data, inlineMark, local, firstSize, secondSize, kInlineSize, MoveBytes, a_count, a_to, a_from, a_size: GUESS(low)
// unk10, unk18: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Bytes in two parts that lie one behind the other in the same storage.
class TwoPartBuffer1482fb0
{
public:
    static constexpr std::size_t kInlineSize = 0x1000;

    void EraseFirst(std::size_t a_count);
    void EraseSecond(std::size_t a_count);

private:
    // The bytes are inside the object as long as both pointers are the same.
    std::uint8_t* GetData() { return data == inlineMark ? local : data; }

    std::uint8_t* data;                // 0000
    std::uint8_t* inlineMark;          // 0008
    std::uint64_t unk10;               // 0010
    std::uint64_t unk18;               // 0018
    std::uint8_t  local[kInlineSize];  // 0020
    std::size_t   firstSize;           // 1020
    std::size_t   secondSize;          // 1028
};
static_assert(sizeof(TwoPartBuffer1482fb0) == 0x1030, "TwoPartBuffer1482fb0 size");

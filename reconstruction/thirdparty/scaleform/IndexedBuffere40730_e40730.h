// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd928b0 (thirdparty/scaleform/IndexedBufferd928b0_d928b0): source copied, names replaced by placeholders.
// IndexedBuffere40730, IndexedBuffere40730::FindClamped, IndexedBuffere40730::Functione3e770, BufferCursore40730, owner, index, unk00, size, key: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

class IndexedBuffere40730;

// A position inside an indexed buffer: the buffer and a zero-based slot.
struct BufferCursore40730
{
    IndexedBuffere40730* owner;
    std::int64_t index;
};

class IndexedBuffere40730
{
public:
    // Looks the key up and returns a cursor; a missing key gives slot 0, a slot past the end gives the last slot.
    BufferCursore40730 FindClamped(std::int64_t key);

    // Maps a key to a slot number, negative when there is none.
    std::int64_t Functione3e770(std::int64_t key);

    std::uint64_t unk00;  // 00
    std::uint64_t size;   // 08
};

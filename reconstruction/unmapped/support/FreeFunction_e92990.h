// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione92990, Iteme92990, unknown, index, Arraye92990, Arraye92990::operator=, other, data, size, capacity, Ownere92990, source, copy, indices, Resizee92990, gap: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Iteme92990 {
    unsigned char unknown[0x34];
    unsigned index;
};

struct Arraye92990;
void Resizee92990(Arraye92990* array, std::size_t size, unsigned flags);

struct Arraye92990 {
    // Takes over the item pointers of another array.
    Arraye92990& operator=(const Arraye92990& other)
    {
        if (&other != this) {
            const auto count = other.size;
            Resizee92990(this, count, 0);
            size = count;
            if (count) {
                std::memcpy(data, other.data, count * sizeof(Iteme92990*));
            }
        }
        return *this;
    }

    Iteme92990** data;
    std::size_t size;
    std::size_t capacity;
};

struct Ownere92990 {
    unsigned char unknown[0x110];
    Arraye92990 source;
    Arraye92990 copy;
    unsigned char gap[0x18];
    unsigned* indices;
};

void Functione92990(Ownere92990* owner);

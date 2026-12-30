// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the two members and the split into two classes follow the merged CheckedOptional.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// MovableOptional13fb6b0, MovableOptionalBase13fb6b0: GUESS(low); the merged CheckedOptional.h is a view of such a value without a move
// storage, hasData, a_other, T: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

// The flag and the room of a value that may be absent.
template <class T>
class MovableOptionalBase13fb6b0
{
public:
    // Takes the value of a_other, if it has one, and leaves a_other without it.
    // NOTE: original only takes the flag from a_other; what is left of the value there is not destroyed.
    MovableOptionalBase13fb6b0(MovableOptionalBase13fb6b0&& a_other) :
        hasData(a_other.hasData)
    {
        if (a_other.hasData)
        {
            ::new (static_cast<void*>(storage)) T(std::move(*reinterpret_cast<T*>(a_other.storage)));
            a_other.hasData = false;
        }
    }

    alignas(T) std::uint8_t storage[sizeof(T)];  // 00
    bool                    hasData;             // sizeof(T)
};

// A value that may be absent and that hands itself over to another one.
template <class T>
class MovableOptional13fb6b0 : public MovableOptionalBase13fb6b0<T>
{
public:
    // noexcept: the exception data of 0x13fb6b0 has a terminate state over the calls made here.
    MovableOptional13fb6b0(MovableOptional13fb6b0&& a_other) noexcept :
        MovableOptionalBase13fb6b0<T>(std::move(a_other))
    {
    }
};

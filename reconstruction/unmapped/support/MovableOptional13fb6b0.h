// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned image listing; the layout follows CheckedOptional.h.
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
    // noexcept: a move that cannot throw, so that a defaulted move over it can be noexcept; terminate state 0 of the exception data of
    // 0x13fb6b0 covers the calls made here.
    MovableOptionalBase13fb6b0(MovableOptionalBase13fb6b0&& a_other) noexcept :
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
    // noexcept: a move that cannot throw, so that a defaulted move over it can be noexcept; terminate state 0 of the exception data of
    // 0x13fb6b0 covers the calls made here.
    MovableOptional13fb6b0(MovableOptional13fb6b0&& a_other) noexcept :
        MovableOptionalBase13fb6b0<T>(std::move(a_other))
    {
    }
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the move is written from the pinned image listing; the destructor is adapted from MaybeValue134e120 of the merged unmapped/support/Owner134e120_134e120.h, and Reset from Optional::Reset of the merged unmapped/support/Optional.h; the split into two classes follows the merged CheckedOptional.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructor, from MaybeValue134e120 of unmapped/support/Owner134e120_134e120.h (this project, CC0-1.0)
// Adapted bodies: Reset, from Optional::Reset of unmapped/support/Optional.h (this project, CC0-1.0)
// MovableOptional13fb6b0, MovableOptionalBase13fb6b0: GUESS(low); the merged CheckedOptional.h, Optional.h and MaybeValue134e120 (Owner134e120_134e120.h) are views of such a value without a move
// Reset, value, hasData, a_other, T: GUESS(low)
#pragma once

#include <memory>
#include <new>
#include <utility>

// A value, which only exists while the flag is set.
template <class T>
class MovableOptionalBase13fb6b0
{
public:
    // Takes the value of a_other, if it has one, and marks it there as absent.
    // NOTE: original does not destroy what the move leaves of the value in a_other.
    MovableOptionalBase13fb6b0(MovableOptionalBase13fb6b0&& a_other) :
        hasData(a_other.hasData)
    {
        if (a_other.hasData)
        {
            ::new (static_cast<void*>(std::addressof(value))) T(std::move(a_other.value));
            a_other.hasData = false;
        }
    }

    // Destroys the value if there is one.
    ~MovableOptionalBase13fb6b0()
    {
        if (hasData)
        {
            Reset();
        }
    }

    // Destroys the value and marks it as absent.
    void Reset()
    {
        value.~T();
        hasData = false;
    }

    union
    {
        T value;  // 00
    };
    bool hasData;  // directly after the value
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

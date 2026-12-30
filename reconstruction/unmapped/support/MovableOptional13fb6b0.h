// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the bodies are written from the pinned image listing; the declarations follow merged classes, the value in a union MaybeValue134e120 of unmapped/support/Owner134e120_134e120.h and the split into two classes CheckedOptional.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// MovableOptional13fb6b0, MovableOptionalBase13fb6b0: GUESS(low) STANDIN; the merged CheckedOptional.h, Optional.h and MaybeValue134e120 (Owner134e120_134e120.h) are views of such a value without a move; MaybeValue.h, Optional1277fb0.h and OptionalValue143d140 (TextRecord143d140.h) have a move that assigns to a value which is always there, while the texts held here are made in place
// value, hasData, a_other, T: GUESS(low)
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

    // Destroying the value is no part of the moves compared here; the merged MaybeValue134e120 shows that step. The class has to
    // declare it, because a union does not destroy its member by itself.
    ~MovableOptionalBase13fb6b0();  // declared only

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

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SessionObject1431480, SessionObject1431480::Delete, SessionObject1431480::buffer, SessionObject1431480::unk22FF8, SessionObject1431480::handle, a_object: GUESS(low) STANDIN; the class is not identified, only its destructor's members and how the helper frees it
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer128b600.h"
#include "OwnedHandle.h"
#include "SessionBase13283c0.h"

// A partial view of one derived class of SessionBase13283c0.
class SessionObject1431480 : public SessionBase13283c0
{
public:
    // Destroys a_object, if any, and gives its memory back to the allocator.
    static void Delete(SessionObject1431480* a_object);

    ~SessionObject1431480() override {}

    Buffer128b600 buffer;  // 21FB8
    std::uint64_t unk22FF8[0x6];  // 22FF8
    OwnedHandle handle;  // 23028
};
static_assert(offsetof(SessionObject1431480, handle) == 0x23028, "SessionObject1431480::handle offset");

// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers unmapped/leaves/DeletingLeaf13826f0.h, unmapped/support/Buffer1390b30.h, unmapped/support/Object130a390.h and unmapped/support/OptionalValue_132f420.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the destructor body is adapted from the accepted unit unmapped/support/SocketConnect1479e40.cpp; the class and its members are original reconstruction from the pinned image listing.
// Job1392b80, ClosedHandle1392b80, Value1392b80, handle, close, Close, socket, buffer1, buffer2, buffer3, peer, event, unk00, unk60, unkA8, unk110, unk320: GUESS(low) STANDIN; the class is not identified
// OptionalValue, engaged: from unmapped/support/OptionalValue_132f420.h, labelled there
// DeletingLeaf13826f0: from unmapped/leaves/DeletingLeaf13826f0.h, labelled there
// InnerBuffer_1390b30, Buffer1390b30: from unmapped/support/Buffer1390b30.h, labelled there
// Node130a390, Detach: from unmapped/support/Object130a390.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Buffer1390b30.h"
#include "Object130a390.h"
#include "OptionalValue_132f420.h"

// Holds a handle with the function that closes it. guess: an event object.
struct ClosedHandle1392b80
{
    // Closes the handle.
    ~ClosedHandle1392b80() { Close(); }

    // Passes the handle to the function, when there is one, and forgets the handle.
    void Close()
    {
        if (close) {
            close(handle);
        }
        handle = nullptr;
    }

    void* handle;            // 00
    void (*close)(void*);    // 08
};

// What the job may hold. Only its size is known.
struct Value1392b80
{
    std::uint8_t unk00[0x40];  // 00
};

// An operation of the job family. guess: its destructor first detaches it from the object that waits.
class Job1392b80 : public DeletingLeaf13826f0, public Node130a390
{
public:
    ~Job1392b80() override;  // compared with its deallocation: 0x1392b80

    std::uint64_t        socket;       // 040
    InnerBuffer_1390b30  buffer1;      // 048
    std::uint8_t         unk60[0x30];  // 060
    InnerBuffer_1390b30  buffer2;      // 090
    OptionalValue<Value1392b80> unkA8;  // 0A8, guess: a value that may be missing
    Buffer1390b30        buffer3;      // 0F0
    std::uint8_t         unk110[0x200];  // 110
    std::weak_ptr<void>  peer;         // 310, guess: a weak pointer; what it points at is not known
    std::uint64_t        unk320;       // 320
    ClosedHandle1392b80  event;        // 328
};
static_assert(offsetof(Job1392b80, buffer1) == 0x48, "Job1392b80::buffer1 offset");
static_assert(offsetof(Job1392b80, buffer2) == 0x90, "Job1392b80::buffer2 offset");
static_assert(offsetof(Job1392b80, unkA8) == 0xA8, "Job1392b80::unkA8 offset");
static_assert(offsetof(OptionalValue<Value1392b80>, engaged) == 0x40, "OptionalValue::engaged offset");
static_assert(offsetof(Job1392b80, buffer3) == 0xF0, "Job1392b80::buffer3 offset");
static_assert(offsetof(Job1392b80, peer) == 0x310, "Job1392b80::peer offset");
static_assert(offsetof(Job1392b80, event) == 0x328, "Job1392b80::event offset");
static_assert(sizeof(Job1392b80) == 0x338, "the size its deleting destructor frees");

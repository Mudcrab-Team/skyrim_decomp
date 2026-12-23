// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array class is that of BSTArray_930d0.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleCounted9b310, HandleCounted9b310::refCount, HandleCounted9b310::DeleteThis, Object9b310, Object9b310::unk00, Object9b310::counted, CountedPtr9b310, CountedPtr9b310::object: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "BSTArray.h"
#include "BSTArray_930d0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An object whose use count shares a word with other bits. Only what the pointer below needs is declared.
class HandleCounted9b310
{
public:
    virtual ~HandleCounted9b310();
    virtual void DeleteThis();  // 01

    // volatile: the count is changed with an interlocked operation, as other threads may hold the object
    volatile long refCount;  // 08
};
static_assert(offsetof(HandleCounted9b310, refCount) == 0x8, "HandleCounted9b310::refCount offset");

// The object the array points at; the counted part follows a base of 0x20 bytes.
struct Object9b310
{
    std::uint8_t       unk00[0x20];  // 00
    HandleCounted9b310 counted;      // 20
};
static_assert(offsetof(Object9b310, counted) == 0x20, "Object9b310::counted offset");

// Owns one use of an object.
class CountedPtr9b310
{
public:
    // Gives the use back and lets the object delete itself after the last one.
    ~CountedPtr9b310()
    {
        if (object) {
            // atomic: the low ten bits hold the use count
            if (((_InterlockedDecrement(&object->counted.refCount)) & 0x3FF) == 0) {
                object->counted.DeleteThis();
            }
        }
    }

    Object9b310* object;  // 00
};
static_assert(sizeof(CountedPtr9b310) == 0x8, "CountedPtr9b310 size");

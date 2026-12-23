// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SharedPointer10bd30, SharedCount10bd30, Release10bd30, object, count: GUESS(low) STANDIN; the shared types are unknown
#pragma once

// Counts the owners of a shared object.
class SharedCount10bd30
{
public:
    void Release10bd30() noexcept;  // callee at 0x10bd30: drops one owner, and the object with the last one
};

// Owns an object together with other pointers.
class SharedPointer10bd30
{
public:
    ~SharedPointer10bd30()
    {
        if (count) {
            count->Release10bd30();
        }
    }

    void*              object;  // 00
    SharedCount10bd30* count;   // 08
};
static_assert(sizeof(SharedPointer10bd30) == 0x10, "SharedPointer10bd30 size");

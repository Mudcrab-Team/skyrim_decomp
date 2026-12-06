// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12592c0, Owned12592c0, Reset, Detach, Free12592c0, value, engaged, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Free12592c0(void* a_data);

// An owning pointer; it frees what it still holds.
class Owned12592c0
{
public:
    explicit Owned12592c0(void* a_ptr) :
        ptr(a_ptr)
    {
    }

    ~Owned12592c0()
    {
        if (ptr) {
            Free12592c0(ptr);
        }
    }

    void* Detach()
    {
        void* result = ptr;
        ptr = nullptr;
        return result;
    }

    void* ptr;  // 00
};

class Obj12592c0
{
public:
    void Reset() noexcept;

    void* value;    // 00
    bool  engaged;  // 08
};

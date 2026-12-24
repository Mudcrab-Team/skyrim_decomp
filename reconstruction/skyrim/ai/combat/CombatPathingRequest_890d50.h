// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// CombatPathingRequest890d50, CombatPathingRequest890d50::CopyTo: GUESS(low) STANDIN; the run-time type information names it CombatPathingRequestGeneric with the goal CombatPathingGoalPolicyFindAttackLocation
// CombatPathingRequest, CombatPathingRequest::Function8e4ee0: from CombatPathingRequest_8e4ee0.h, labelled there
// Counted890d50, CountedRef890d50, Vector890d50, a_dest, a_other, count, dest, incoming, object, old, refCount, unk118, unk120, unk124, unk128, unk12C, unk130, unk160: GUESS(low) STANDIN
// CombatPathingRequest::Function8e4ee0: GUESS(low)
#pragma once

#include "CombatPathingRequest_8e4ee0.h"

#include <cstddef>
#include <cstdint>

// An object shared by count.
class Counted890d50
{
public:
    virtual ~Counted890d50();
    virtual void DeleteThis();

    // atomic: the count is shared between threads
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Gives one reference back; the last one deletes the object.
    void DecRef()
    {
        // atomic: the count is shared between threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// Holds one reference to a counted object.
class CountedRef890d50
{
public:
    // Takes the other object, then gives the old one back.
    CountedRef890d50& operator=(const CountedRef890d50& a_other)
    {
        Counted890d50* old = object;
        Counted890d50* incoming = a_other.object;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRef();
            }
            object = incoming;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    Counted890d50* object;  // 00
};

struct Vector890d50
{
    float unk00[4];  // 00
};

class CombatPathingRequest890d50 : public CombatPathingRequest
{
public:
    // Copies the base and the goal's own fields to another request of this kind.
    void CopyTo(CombatPathingRequest* a_dest);  // compared: 0x890d50

    CountedRef890d50 unk118;        // 118
    std::uint32_t    unk120;        // 120
    std::uint32_t    unk124;        // 124
    std::uint32_t    unk128;        // 128
    std::uint32_t    unk12C;        // 12c
    std::uint64_t    unk130[6];     // 130
    Vector890d50     unk160;        // 160
};
static_assert(offsetof(CombatPathingRequest890d50, unk118) == 0x118, "unk118 offset");
static_assert(offsetof(CombatPathingRequest890d50, unk160) == 0x160, "unk160 offset");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NavMesh_4bc1c0, SharedData_4bc1c0, SharedDataPtr_4bc1c0, Part38_4bc1c0, Part50_4bc1c0, Part68_4bc1c0, Part98_4bc1c0, PartB0_4bc1c0, PartC8_4bc1c0, PartF8_4bc1c0: GUESS(low) STANDIN
// CopyInto, CopyInto_4bf7c0, CopyInto_4bf610, CopyInto_4bf410, CopyInto_4bf0f0, CopyInto_4bef40, CopyInto_11ddcf0, CopyInto_4bf9c0: GUESS(low)
// part38, part50, part68, part98, partB0, partC8, partF8, shared, ptr, refCount, unk00, unk0C, storage, a_dest, a_rhs, previous, incoming: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Data shared between navmeshes, freed with its last reference.
struct SharedData_4bc1c0
{
    virtual ~SharedData_4bc1c0();

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

// Holds one reference to shared data.
struct SharedDataPtr_4bc1c0
{
    SharedDataPtr_4bc1c0& operator=(const SharedDataPtr_4bc1c0& a_rhs)
    {
        SharedData_4bc1c0* incoming = a_rhs.ptr;
        SharedData_4bc1c0* previous = ptr;
        if (incoming != previous) {
            if (incoming) {
                // reference counts are shared between threads
                _InterlockedIncrement(&incoming->refCount);
            }
            ptr = incoming;
            // only the last owner deletes the data
            if (previous && _InterlockedDecrement(&previous->refCount) == 0) {
                delete previous;
            }
        }
        return *this;
    }

    SharedData_4bc1c0* ptr;  // 00
};

struct Part38_4bc1c0
{
    void CopyInto_4bf7c0(Part38_4bc1c0& a_dest) const;

    std::uint8_t storage[0x18];
};

struct Part50_4bc1c0
{
    void CopyInto_4bf610(Part50_4bc1c0& a_dest) const;

    std::uint8_t storage[0x18];
};

struct Part68_4bc1c0
{
    void CopyInto_4bf410(Part68_4bc1c0& a_dest) const;

    std::uint8_t storage[0x30];
};

struct Part98_4bc1c0
{
    void CopyInto_4bf0f0(Part98_4bc1c0& a_dest) const;

    std::uint8_t storage[0x18];
};

struct PartB0_4bc1c0
{
    void CopyInto_4bef40(PartB0_4bc1c0& a_dest) const;

    std::uint8_t storage[0x18];
};

struct PartC8_4bc1c0
{
    void CopyInto_11ddcf0(PartC8_4bc1c0& a_dest) const;

    std::uint8_t storage[0x30];
};

struct PartF8_4bc1c0
{
    void CopyInto_4bf9c0(PartF8_4bc1c0& a_dest) const;

    std::uint8_t storage[0x38];
};

class NavMesh_4bc1c0
{
public:
    void CopyInto(NavMesh_4bc1c0*& a_dest) const;

    std::uint8_t unk00[0x38];
    Part38_4bc1c0 part38;  // 38
    Part50_4bc1c0 part50;  // 50
    Part68_4bc1c0 part68;  // 68
    Part98_4bc1c0 part98;  // 98
    PartB0_4bc1c0 partB0;  // B0
    PartC8_4bc1c0 partC8;  // C8
    PartF8_4bc1c0 partF8;  // F8
    SharedDataPtr_4bc1c0 shared;  // 130
};
static_assert(sizeof(NavMesh_4bc1c0) == 0x138, "NavMesh_4bc1c0 size");

// Source exposure: mixed (CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Operation13a86b0, Operation14321a0, session, unk148, unk150, unk180, unk188: GUESS(low); the size is the one the deleting destructors at 0x13a8db0 and 0x14325e0 free
// BufferedComposite130a390, Node130a390, Object1303f90: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object1303f90.h"
#include "Object130a390.h"

// A composite that is an operation too and keeps a pair of shared objects for as long as it lives. The two classes
// below have the same members and differ in their tables.
class Operation13a86b0 : public BufferedComposite130a390, public Node130a390
{
public:
    Operation13a86b0();
    ~Operation13a86b0() override = default;  // compared: 0x13a86b0

    void  Slot03() override;       // 03, for the table at 0
    bool  Slot06() override;       // 06, for the table at 0
    void  AsyncSlot00() override;  // 00, for the table at 0x120
    float AsyncSlot01() override;  // 01, for the table at 0x120

    std::uint64_t  unk148;   // 148
    std::uint64_t  unk150;   // 150
    Object1303f90  session;  // 158
    std::uint64_t  unk180;   // 180
    std::uint64_t  unk188;   // 188
};
static_assert(offsetof(Operation13a86b0, session) == 0x158, "Operation13a86b0::session offset");
static_assert(sizeof(Operation13a86b0) == 0x190, "Operation13a86b0 size");

class Operation14321a0 : public BufferedComposite130a390, public Node130a390
{
public:
    Operation14321a0();
    ~Operation14321a0() override = default;  // compared: 0x14321a0

    void  Slot03() override;       // 03, for the table at 0
    bool  Slot06() override;       // 06, for the table at 0
    void  AsyncSlot00() override;  // 00, for the table at 0x120
    float AsyncSlot01() override;  // 01, for the table at 0x120

    std::uint64_t  unk148;   // 148
    std::uint64_t  unk150;   // 150
    Object1303f90  session;  // 158
    std::uint64_t  unk180;   // 180
    std::uint64_t  unk188;   // 188
};
static_assert(offsetof(Operation14321a0, session) == 0x158, "Operation14321a0::session offset");
static_assert(sizeof(Operation14321a0) == 0x190, "Operation14321a0 size");

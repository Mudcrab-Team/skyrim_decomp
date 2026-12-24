// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerArbiter, MovementArbiter, IMovementSetGoal, IMovementQueryPathingState: EXE_RTTI; class names and base offsets as the type information gives them, IMovementInterface and BSIntrusiveRefCounted under the bases left out
// Shared11d7300: GUESS(low) STANDIN
// PathReference11d3fd0, PathReference11d3fd0::operator=, path, lock, held, next, guard, a_path, Unk_00, Unk_01, Unk_02: GUESS(low); the compared function is slot 2 of the table at 20
// unk08, unk28, unk60: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTSmartPointer.h"

// An object shared by count; the holder frees it with the last reference.
class Shared11d7300 : public BSIntrusiveRefCounted
{
public:
    ~Shared11d7300();  // callee at 0x11d7300

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(sizeof(Shared11d7300) == 0xB0, "the size the holder frees");

// Holds one reference to a path.
struct PathReference11d3fd0
{
    PathReference11d3fd0& operator=(const PathReference11d3fd0& a_path)
    {
        Shared11d7300* next = a_path.path;
        Shared11d7300* held = path;
        if (next != held) {
            if (next) {
                // The count is shared between threads.
                _InterlockedIncrement(&next->refCount);
            }
            path = next;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    Shared11d7300* path;  // 00
};

class MovementArbiter
{
public:
    virtual ~MovementArbiter();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class IMovementSetGoal
{
public:
    virtual ~IMovementSetGoal();  // 00
};

class IMovementQueryPathingState
{
public:
    virtual ~IMovementQueryPathingState();                  // 00
    virtual void Unk_01();                                  // 01
    virtual bool Unk_02(PathReference11d3fd0& a_path) = 0;  // 02
};

class MovementPathManagerArbiter :
    public MovementArbiter,            // 00
    public IMovementSetGoal,           // 18
    public IMovementQueryPathingState  // 20
{
public:
    ~MovementPathManagerArbiter() override;

    bool Unk_02(PathReference11d3fd0& a_path) override;

    std::uint8_t         unk28[0x30];  // 28
    PathReference11d3fd0 path;         // 58
    std::uint8_t         unk60[0x8];   // 60
    BSReadWriteLock      lock;         // 68
};
static_assert(offsetof(MovementPathManagerArbiter, path) == 0x58, "path offset");
static_assert(offsetof(MovementPathManagerArbiter, lock) == 0x68, "lock offset");

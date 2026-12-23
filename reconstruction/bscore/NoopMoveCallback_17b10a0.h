// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// CompactingStore::MoveCallback, CompactingStore::NoopMoveCallback: EXE_RTTI
#pragma once

class CompactingStore
{
public:
    // Told when the store moves a block. Only the destructor is known.
    class MoveCallback
    {
    public:
        virtual ~MoveCallback() {}
    };

    // Ignores every move.
    class NoopMoveCallback : public MoveCallback
    {
    };
};

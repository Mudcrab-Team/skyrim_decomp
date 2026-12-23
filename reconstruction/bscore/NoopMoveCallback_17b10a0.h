// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// CompactingStore::MoveCallback, CompactingStore::NoopMoveCallback: EXE_RTTI
// Guess: the enclosing scope is a class; the type name does not tell a class from a namespace.
#pragma once

class CompactingStore
{
public:
    // Only the destructor is known.
    class MoveCallback
    {
    public:
        virtual ~MoveCallback() {}
    };

    // The overrides are not known and are left out.
    class NoopMoveCallback : public MoveCallback
    {
    };
};

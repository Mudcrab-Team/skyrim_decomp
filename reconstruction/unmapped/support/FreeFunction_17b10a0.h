// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing and its RTTI.
// SPDX-License-Identifier: CC0-1.0
// CompactingStore::MoveCallback, CompactingStore::NoopMoveCallback: EXE_RTTI
// g_obj17b10a0, Function17b10a0: GUESS(low); named after their addresses
#pragma once

namespace CompactingStore
{
class MoveCallback
{
public:
    virtual ~MoveCallback() {}
};

class NoopMoveCallback : public MoveCallback
{
public:
    virtual ~NoopMoveCallback() {}
};
}

extern CompactingStore::NoopMoveCallback g_obj17b10a0;
void Function17b10a0();

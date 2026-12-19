// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1091180 hkConstraintCinfo::SaveBinary
// 0x3f9190 hkConstraintCinfo::~hkConstraintCinfo
// CI hash: 0x3f9190 ??1hkConstraintCinfo@@UEAA@XZ
// Adapted bodies: none
#include "hkConstraintCinfo_1091180.h"

void hkConstraintCinfo::SaveBinary(NiStream& stream)
{
    const std::uint32_t version = 2;
    WriteToStream(stream, version);
    stream.SaveLinkID(entityA ? entityA->owner : nullptr);
    stream.SaveLinkID(entityB ? entityB->owner : nullptr);
    SaveConstraintData();
    WriteToStream(stream, savedValue);
}

// Release the constraint data held by this descriptor.
hkConstraintCinfo::~hkConstraintCinfo()
{
    SetConstraintData(nullptr);
}

// The four in-place cleanup sites share the same destructor.
// Their individual caller roles are unknown.
// noexcept: the target has a terminate state covering the cleanup call.

// Destroy the descriptor in place without releasing its storage.
// noexcept: the target has a terminate state covering the cleanup call.

// Destroy the descriptor in place without releasing its storage.
// noexcept: the target has a terminate state covering the cleanup call.

// Destroy the descriptor in place without releasing its storage.
// noexcept: the target has a terminate state covering the cleanup call.

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1091180 hkConstraintCinfo::SaveBinary
// 0x3f9190 hkConstraintCinfo::~hkConstraintCinfo
// 0x7f51c0 DestroyConstraintInfo7f51c0
// 0x10550d0 DestroyConstraintInfo10550d0
// 0x1080cb0 DestroyConstraintInfo1080cb0
// 0x10b8bd0 DestroyConstraintInfo10b8bd0
// CI hash: 0x3f9190 ??1hkConstraintCinfo@@UEAA@XZ
// CI hash: 0x7f51c0 ?DestroyConstraintInfo7f51c0@@YAXPEAUhkConstraintCinfo@@@Z
// CI hash: 0x10550d0 ?DestroyConstraintInfo10550d0@@YAXPEAUhkConstraintCinfo@@@Z
// CI hash: 0x1080cb0 ?DestroyConstraintInfo1080cb0@@YAXPEAUhkConstraintCinfo@@@Z
// CI hash: 0x10b8bd0 ?DestroyConstraintInfo10b8bd0@@YAXPEAUhkConstraintCinfo@@@Z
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
void DestroyConstraintInfo7f51c0(hkConstraintCinfo* info) noexcept
{
    info->hkConstraintCinfo::~hkConstraintCinfo();
}

// Destroy the descriptor in place without releasing its storage.
// noexcept: the target has a terminate state covering the cleanup call.
void DestroyConstraintInfo10550d0(hkConstraintCinfo* info) noexcept
{
    info->hkConstraintCinfo::~hkConstraintCinfo();
}

// Destroy the descriptor in place without releasing its storage.
// noexcept: the target has a terminate state covering the cleanup call.
void DestroyConstraintInfo1080cb0(hkConstraintCinfo* info) noexcept
{
    info->hkConstraintCinfo::~hkConstraintCinfo();
}

// Destroy the descriptor in place without releasing its storage.
// noexcept: the target has a terminate state covering the cleanup call.
void DestroyConstraintInfo10b8bd0(hkConstraintCinfo* info) noexcept
{
    info->hkConstraintCinfo::~hkConstraintCinfo();
}

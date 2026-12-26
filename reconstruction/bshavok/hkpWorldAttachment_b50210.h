// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorldAttachment, Attach, Detach, SetObject, ReleaseObject, unk00, world, unk18, object: GUESS(low); offsets and sizes are from the listing
// Bases left out: ahkpWorld (hkpWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpWorldAttachment;
class ahkpWorld
{
public:
    void Attach(hkpWorldAttachment* a_owner, const hkReferencedObject* a_object);  // callee at 0xb5c060
    void Detach(hkpWorldAttachment* a_owner, const hkReferencedObject* a_object);  // callee at 0xb5c130
};
class hkpWorldAttachment
{
public:
    void SetObject(const hkReferencedObject* a_object);

    // Lets go of the object.
    void ReleaseObject()
    {
        if (world) {
            world->Detach(this, object);
        }
        object->RemoveReference();
        object = nullptr;
    }
    std::uint8_t              unk00[0x10];  // 00
    ahkpWorld*                world;        // 10
    std::uint8_t              unk18[0x18];  // 18
    const hkReferencedObject* object;       // 30
};

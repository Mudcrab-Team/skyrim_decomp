// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectImpl, hkDataWorldDict: EXE_RTTI STANDIN; only what these functions need is declared
// RemoveReference, internalReferenceCount, externalReferenceCount, impl, hkDataObjectTracker, Functionc63ce0, DeleteObject, tracker: GUESS(low); offsets and sizes are from the listing
// hkDataObject: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkDataObjectImpl
{
public:
    virtual ~hkDataObjectImpl();

    // Gives one count back; the last one deletes the object.
    void RemoveReference()
    {
        if (--externalReferenceCount == 0) {
            delete this;
        }
    }

    std::int32_t internalReferenceCount;  // 08
    std::int32_t externalReferenceCount;  // 0C
};

class hkDataObject
{
public:
    hkDataObject(hkDataObjectImpl* a_impl);  // callee at 0xc5b3d0
    ~hkDataObject();                         // callee at 0xc5b3e0

    hkDataObjectImpl* impl;  // 00
};

class hkDataObjectTracker
{
public:
    void Functionc63ce0(hkDataObjectImpl* a_object);
};

class hkDataWorldDict : public hkReferencedObject
{
public:
    virtual void DeleteObject(hkDataObject& a_object);

    hkDataObjectTracker* tracker;  // 10
};

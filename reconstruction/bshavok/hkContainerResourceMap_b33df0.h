// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkResourceHandle, hkResourceContainer, hkContainerResourceMap: EXE_RTTI
// Unk01, Unk02, Unk03, Unk04, Unk05, GetObject, GetObjectType, FindResource, unk00, FindObject, container: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkResourceHandle : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void* GetObject() const;
    virtual const void* GetObjectType() const;
};

class hkResourceContainer
{
public:
    hkResourceHandle* FindResource(const char* a_name, const void* a_type);  // callee at 0xab5ab0

    void* unk00;  // 00
};

class hkContainerResourceMap
{
public:
    virtual void* FindObject(const char* a_name, const void** a_typeOut);

    hkResourceContainer container;  // 08
};

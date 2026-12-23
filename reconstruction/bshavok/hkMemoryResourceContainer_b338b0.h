// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryResourceContainer, hkResourceContainer, hkResourceBase: EXE_RTTI
// hkReferencedObject, AddReference, RemoveReference, hkArray, _data, _size, hkRefPtr, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStrCmp: GUESS(low); the comparison that hkClass_ab1720.h declares
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F: GUESS(low); the slots by number
// name, parent, resources, containers, a_container, a_name, a_previous, index, i, container: GUESS(low)
// IndexOf, a_array, a_object, size, Release, a_pointer, RemoveAt, a_index, CopyWords, a_to, a_from, a_count, Get: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "bshavok/hkRefPtr.h"

// The slots 01 to 0F are first seen in the two bases; only 0B and 0D are described here.
class hkResourceBase : public hkReferencedObject
{
public:
    ~hkResourceBase() override;  // 00
    virtual void Unk_01();       // 01
    virtual void Unk_02();       // 02
    virtual void Unk_03();       // 03
    virtual void Unk_04();       // 04
};

class hkResourceContainer : public hkResourceBase
{
public:
    ~hkResourceContainer() override;                                                               // 00
    virtual void                 Unk_05();                                                         // 05
    virtual void                 Unk_06();                                                         // 06
    virtual void                 Unk_07();                                                         // 07
    virtual void                 Unk_08();                                                         // 08
    virtual void                 Unk_09();                                                         // 09
    virtual void                 Unk_0A();                                                         // 0A
    virtual void                 Unk_0B(hkResourceContainer* a_container) = 0;                     // 0B
    virtual void                 Unk_0C();                                                         // 0C
    virtual hkResourceContainer* Unk_0D(const char* a_name, hkResourceContainer* a_previous) = 0;  // 0D
    virtual void                 Unk_0E();                                                         // 0E
    virtual void                 Unk_0F();                                                         // 0F
};

class hkMemoryResourceContainer : public hkResourceContainer
{
public:
    ~hkMemoryResourceContainer() override;                                                      // 00
    void                 Unk_0B(hkResourceContainer* a_container) override;                     // 0B
    hkResourceContainer* Unk_0D(const char* a_name, hkResourceContainer* a_previous) override;  // 0D

    std::uintptr_t                               name;        // 10, the lowest bit is a flag
    hkMemoryResourceContainer*                   parent;      // 18
    hkArray<hkRefPtr<hkReferencedObject>>        resources;   // 20
    hkArray<hkRefPtr<hkMemoryResourceContainer>> containers;  // 30
};
static_assert(sizeof(hkMemoryResourceContainer) == 0x40, "hkMemoryResourceContainer size");

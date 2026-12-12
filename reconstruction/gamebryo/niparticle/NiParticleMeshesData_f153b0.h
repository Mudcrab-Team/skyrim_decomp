// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshesData, IsEqual: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// mesh90: GUESS(low); the mesh pointer the comparison reads
// MeshObject, IsEqualMesh: GUESS(low); the pointer type and the virtual slot compared at 0xE0
// BaseIsEqual: GUESS(low); the base comparison at 0xf14540
#pragma once

#include <cstdint>

class NiObject;

// MeshObject: GUESS(low); only the IsEqual slot at vtable offset 0xE0 is used
class MeshObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual bool IsEqualMesh(MeshObject* a_other);  // E0
};

class NiParticleMeshesData
{
public:
    bool IsEqual(NiObject* a_object);  // compared: 0xf153b0

    std::uint8_t unk00[0x90];  // 00
    MeshObject* mesh90;        // 90
};

bool BaseIsEqual(void* a_self, void* a_object);  // 0xf14540

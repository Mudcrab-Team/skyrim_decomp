// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_d_o2.cpp:160
// BSLightingShaderProperty::FindPerPixelLighting: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSLightingShaderProperty::FindPerPixelLighting_Recurse, spProperties: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiNode, NiAVObject, NiObject, NiRTTI, NiProperty, NiTObjectArray, NiPointer, BSGeometry, BSLightingShaderProperty, GetRTTI, AsNode, AsGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// children, _data, _capacity, _size, _freeIdx, _growthSize, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot04, Slot05, Slot06, unk08, unk128, g_bsLightingShaderPropertyRTTI, a_node: GUESS(low)
// Partial declarations of the engine classes for this unit: only what the search reads.
#pragma once

#include <cstddef>
#include <cstdint>

class BSGeometry;
class NiNode;
struct NiRTTI;

class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          Slot01();          // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode*       AsNode();          // 03
    virtual void          Slot04();          // 04
    virtual void          Slot05();          // 05
    virtual void          Slot06();          // 06
    virtual BSGeometry*   AsGeometry();      // 07
};

class NiAVObject : public NiObject
{
public:
    std::uint8_t unk08[0x108];  // 008
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiProperty : public NiObject
{
};

// Only the stored pointer; the search never takes or drops a reference.
template <class T>
struct NiPointer
{
    T* _ptr;  // 00
};

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _size;        // 12
    std::uint16_t _freeIdx;     // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t          unk110[0x10];     // 110
    NiPointer<NiProperty> spProperties[2];  // 120
};
static_assert(offsetof(BSGeometry, spProperties) == 0x120, "BSGeometry::spProperties offset");

class BSLightingShaderProperty : public NiProperty
{
public:
    static BSLightingShaderProperty* FindPerPixelLighting(NiNode* a_node);          // compared: 0x15199b0
    static BSLightingShaderProperty* FindPerPixelLighting_Recurse(NiNode* a_node);  // callee at 0x1519a90
};

extern const NiRTTI g_bsLightingShaderPropertyRTTI;  // 0x33d49d8

// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_6_f4.cpp:302
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (similar body: IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 (similar body: IsKindOf)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterpArrayItem, IDTag, NiExtraData, NiStringExtraData, GetExtraData, GetObjectByName, arraySize, arrayGrowBy, interpArray, idTagArray, avObjectName, accumRoot, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// NiControllerSequence: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// SetPriority, IsKindOf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TypeRecord, baseType, CompareNoCase, text, kPriorityWordLength, g_geometryType331d7c8, g_userTextName1802f88, g_nonAccumName1a52928, g_priorityWord1a52938: GUESS(low)
// priority: GUESS(low); an unnamed byte of InterpArrayItem in CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiObject.h"

class NiNode;
class NiUpdateData;
class PerformOpFunc;

// The type record of a class; this view adds the record of the base class to the shared one.
class TypeRecord : public NiRTTI
{
public:
    const TypeRecord* baseType;  // 08
};
static_assert(sizeof(TypeRecord) == 0x10, "TypeRecord size");

extern const TypeRecord g_geometryType331d7c8;   // the type record of the geometry objects
extern const char       g_userTextName1802f88[];  // the name of the extra data with the text of the user
extern const char       g_nonAccumName1a52928[];  // the end of the name of the bone that does not accumulate
extern const char       g_priorityWord1a52938[];  // the word before the priority in the text of the user

// Compares two texts without regard to case; the function at 0xeacd90, which passes the call on to the C library.
int CompareNoCase(const char* a_left, const char* a_right);

// The number of letters of the word before the priority.
static constexpr std::size_t kPriorityWordLength = 11;

class NiExtraData : public NiObject
{
public:
    std::uint64_t name;  // 10
};

class NiStringExtraData : public NiExtraData
{
public:
    BSFixedString text;  // 18
};
static_assert(sizeof(NiStringExtraData) == 0x20, "NiStringExtraData size");

class NiObjectNET : public NiObject
{
public:
    NiExtraData* GetExtraData(const BSFixedString& a_name) const;

    std::uint64_t unk10[4];  // 10
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    virtual void        UpdateControllers(NiUpdateData& a_data);       // 25
    virtual void        PerformOp(PerformOpFunc& a_func);              // 26
    virtual void        AttachProperty();                              // 27
    virtual void        SetMaterialNeedsUpdate();                      // 28
    virtual void        SetDefaultMaterialNeedsUpdateFlag();           // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A

    NiAVObject* parent;  // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent offset");

class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem
    {
        std::uint8_t unk00[0x19];  // 00
        std::uint8_t priority;     // 19
        std::uint8_t unk1A[6];     // 1A
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    struct IDTag
    {
        BSFixedString avObjectName;  // 00
        std::uint64_t unk08[4];      // 08
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    void SetPriority(std::uint32_t a_index, NiAVObject* a_root);  // compared: 0xf59250

    std::uint64_t    name;         // 10
    std::uint32_t    arraySize;    // 18
    std::uint32_t    arrayGrowBy;  // 1C
    InterpArrayItem* interpArray;  // 20
    IDTag*           idTagArray;   // 28
    std::uint64_t    unk30[12];    // 30
    NiAVObject*      accumRoot;    // 90
};
static_assert(offsetof(NiControllerSequence, accumRoot) == 0x90, "accumRoot offset");

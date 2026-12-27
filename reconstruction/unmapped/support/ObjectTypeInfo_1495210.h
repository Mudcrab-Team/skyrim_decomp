// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObjectTypeInfo_1495210::FindUnlinkedFunction.
// ObjectTypeInfo_1495210::FindUnlinkedFunction, FuncNode_1495210, GetState, GetName, IsStatic, pData, next, func, abStatic, asState, asName, result, node, f: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSFixedString_1495210: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of BSFixedString (bscore/BSFixedString.h): what the code uses
// ObjectTypeInfo_1495210, IFunction_1495210, Entry_1495210: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// ObjectTypeInfo_1495210::pData: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// unk00, Unk_00, Unk_02, Unk_04 to Unk_08: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

struct Entry_1495210;

// Partial view of BSFixedString: pData.
struct BSFixedString_1495210
{
    Entry_1495210* pData;  // 00
};

// What the code uses of IFunction: its table up to the last slot that is called.
class IFunction_1495210
{
public:
    virtual void Unk_00();  // 00
    virtual BSFixedString_1495210 const* GetName() const;  // 01
    virtual void Unk_02();  // 02
    virtual BSFixedString_1495210 const* GetState() const;  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual bool IsStatic() const;  // 09
};

// What the code uses of FuncNode: next and func.
struct FuncNode_1495210
{
    FuncNode_1495210*  next;  // 00
    IFunction_1495210* func;  // 08
};

// What the code uses of ObjectTypeInfo: pData; the unknown members only keep the places.
struct ObjectTypeInfo_1495210
{
    // Returns the first function of that name: a static one when that is asked for, otherwise one that belongs to the given state; null when there is none.
    IFunction_1495210* FindUnlinkedFunction(bool abStatic, BSFixedString_1495210 const& asState, BSFixedString_1495210 const& asName) const;

    std::uint64_t     unk00[6];  // 00
    FuncNode_1495210* pData;     // 30
};

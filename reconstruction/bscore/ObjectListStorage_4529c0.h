// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ObjectListStorage_4529c0::ConstructItems, IAIWorldLocationHandle_4529c0, IPackageData_4529c0, IAITarget_4529c0, ObjectListItem_4529c0, hRef, pObject, iAmount, uiAcquireType, fSortDist, fRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ObjectListStorage_4529c0, data, aiStartIndex, aiCount, aP0, p, i: GUESS(low); placement-copies ObjectListItem_4529c0 entries into a contiguous array slice
#pragma once

#include <cstdint>
#include <new>

class IAIWorldLocationHandle_4529c0
{
public:
    virtual ~IAIWorldLocationHandle_4529c0();
};

class IPackageData_4529c0
{
public:
    virtual ~IPackageData_4529c0();
};

class IAITarget_4529c0 : public IAIWorldLocationHandle_4529c0, public IPackageData_4529c0
{
};

class ObjectListItem_4529c0 : public IAITarget_4529c0
{
public:
    std::uint32_t hRef;           // 10
    void*         pObject;        // 18
    std::int32_t  iAmount;        // 20
    std::uint32_t uiAcquireType;  // 24
    float         fSortDist;      // 28
    float         fRadius;        // 2C
};

// Partial view of ObjectListStorage_4529c0: element buffer pointer.
class ObjectListStorage_4529c0
{
public:
    void ConstructItems(unsigned int aiStartIndex, unsigned int aiCount, const ObjectListItem_4529c0& aP0);

    ObjectListItem_4529c0* data;  // 00
};

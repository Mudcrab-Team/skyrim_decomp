// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkTrackerScanSnapshot_ab8b20::findBlocksByType.
// hkTrackerScanSnapshot_ab8b20::findBlocksByType, hkTrackerScanSnapshot_ab8b20, get, isNamedType, reserveMore, pushBack, name, blocksOut, i, block: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkMemoryAllocator_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkMemoryAllocator (bshavok/hkError.h): as the sibling has it
// hkContainerHeapAllocator_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkContainerHeapAllocator (bshavok/hkContainerHeapAllocator.h): as the sibling has it
// hkBool_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkBool (bshavok/hkBool.h): as the sibling has it
// hkSubString_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkSubString (bshavok/hkSubString.h): as the sibling has it
// hkTrackerTypeTreeNode_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkTrackerTypeTreeNode (bshavok/hkTrackerTypeTreeNode_abb5c0.h): as the sibling has it
// hkArrayUtil_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkArrayUtil (bshavok/hkArrayUtil.h): as the sibling has it
// hkArray_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkArray (bshavok/hkArray.h): as the sibling has it
// hkReferencedObject_ab8b20: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkReferencedObject (bshavok/hkReferencedObject.h): as the sibling has it
#pragma once

#include <cstdint>

class hkMemoryAllocator_ab8b20;
class hkContainerHeapAllocator_ab8b20;
class hkBool_ab8b20;
struct hkSubString_ab8b20;
class hkTrackerTypeTreeNode_ab8b20;
class hkArrayUtil_ab8b20;
class hkReferencedObject_ab8b20;
class hkTrackerScanSnapshot_ab8b20;

// TODO: callees: the address of ~hkMemoryAllocator is not known; as the sibling has the class, with its places
class hkMemoryAllocator_ab8b20
{
  public:
    virtual ~hkMemoryAllocator_ab8b20();
};

// TODO: as the sibling has the class: check the places, keep what the code uses
class hkContainerHeapAllocator_ab8b20
{
  public:
    static hkMemoryAllocator_ab8b20& get()
    {
        return DAT_14382a4d0;
    }
    static hkMemoryAllocator_ab8b20 DAT_14382a4d0;
};

// TODO: as the sibling has the class: check the places, keep what the code uses
class hkBool_ab8b20
{
  public:
    hkBool_ab8b20(bool b) : m_bool(b)
    {}
    operator bool() const
    {
        return m_bool != 0;
    }
    char m_bool;
};

// TODO: callees: operator== is 0xabb490; as the sibling has the class, with its places
struct hkSubString_ab8b20
{
    hkBool_ab8b20 operator==(const char* str) const;
    const char* m_start;
    const char* m_end;
};

// TODO: a table written by hand: declare these as virtual functions of the class instead (code rules R4, R13)
class hkTrackerTypeTreeNode_ab8b20
{
  public:
    hkBool_ab8b20 isNamedType() const;
    char pad00[8];
    hkSubString_ab8b20 m_name;
};

// TODO: callees: reserveMore is 0xaa3780; as the sibling has the class, with its places
class hkArrayUtil_ab8b20
{
  public:
    static void reserveMore(hkMemoryAllocator_ab8b20& alloc, void* arr, int elemSize);
};

// TODO: as the sibling has the class: check the places, keep what the code uses
template <class T>
class hkArray_ab8b20
{
  public:
    void pushBack(const T& t)
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_ab8b20::reserveMore(hkContainerHeapAllocator_ab8b20::get(), this, sizeof(T));
        }
        m_data[m_size++] = t;
    }
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};

// TODO: callees: the address of ~hkReferencedObject is not known; as the sibling has the class, with its places
class hkReferencedObject_ab8b20
{
  public:
    virtual ~hkReferencedObject_ab8b20();
    std::uint32_t m_memSizeAndRefCount;
};

// TODO: as the sibling has the class: check the places, keep what the code uses
class hkTrackerScanSnapshot_ab8b20 : public hkReferencedObject_ab8b20
{
  public:
    struct Block
    {
        const hkTrackerTypeTreeNode_ab8b20* m_type;
    };
    void findBlocksByType(const char* name, hkArray_ab8b20<Block*>& blocksOut) const;
    hkArray_ab8b20<Block*> m_blocks;
};

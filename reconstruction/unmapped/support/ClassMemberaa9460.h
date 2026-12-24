// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetTypeProperties_ab1570: CRASHLOGGER_PDB(59818@2026.10.24); hkClassMember::getClassMemberTypeProperties, as a free function. The merged bshavok/hkClassMember_ab1570.h keeps the record as three unknown words
// TypePropertiesaa9460, type, size, unk01, unk12, StructClassab1cb0, GetObjectSize_ab1cb0, ClassMemberaa9460, GetElementSize, GetStructClass_ab1030, elementType, kStructType, unk00, a_type, properties: GUESS(low) STANDIN; a view of hkClassMember
#pragma once

#include <cstddef>
#include <cstdint>

// What the class library knows about a type of member.
struct TypePropertiesaa9460
{
    std::uint8_t  type;       // 00
    std::uint8_t  unk01[0xF];  // 01
    std::int16_t  size;       // 10
    std::uint8_t  unk12[6];   // 12
};
static_assert(offsetof(TypePropertiesaa9460, size) == 0x10, "size offset");
static_assert(sizeof(TypePropertiesaa9460) == 0x18, "TypePropertiesaa9460 size");

const TypePropertiesaa9460* GetTypeProperties_ab1570(int a_type);  // callee at 0xab1570

class StructClassab1cb0
{
public:
    int GetObjectSize_ab1cb0() const;  // callee at 0xab1cb0
};

class ClassMemberaa9460
{
public:
    static constexpr std::uint8_t kStructType = 0x19;

    // The size in bytes of the type the member's elements have, or -1 when it has none.
    int GetElementSize() const;  // compared: 0xaa9460

    const StructClassab1cb0* GetStructClass_ab1030() const;  // callee at 0xab1030

    std::uint8_t unk00[0x19];  // 00
    std::uint8_t elementType;  // 19
};
static_assert(offsetof(ClassMemberaa9460, elementType) == 0x19, "elementType offset");

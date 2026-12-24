// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleConstraintContactMgr_b7d360: EXE_RTTI STANDIN; hkpSimpleConstraintContactMgr there, the address suffix is added here; the function stands in slot 10 of its virtual table
// GetContactPointProperties, ContactAtomb7d360, ContactPointb7d360, GetContactPoints, GetProperties, kNoIndex, indexOfId, atom, numReservedContactPoints, propertiesStride, a_id, a_index: GUESS(low)
// unk00, unk08, unk0B, unk48: GUESS(low); parts that are not read here, named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// One contact point of the atom; only its size is known.
struct ContactPointb7d360
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(ContactPointb7d360) == 0x20, "the step between two contact points");

// The contact atom: behind its own data come the contact points, and behind those the properties of each point.
struct ContactAtomb7d360
{
    ContactPointb7d360* GetContactPoints() { return reinterpret_cast<ContactPointb7d360*>(this + 1); }
    std::uint8_t* GetProperties(std::int16_t a_index)
    {
        return reinterpret_cast<std::uint8_t*>(GetContactPoints() + numReservedContactPoints) + a_index * propertiesStride;
    }

    std::uint16_t unk00[3];                  // 00
    std::uint16_t numReservedContactPoints;  // 06
    std::uint16_t unk08;                     // 08
    std::uint8_t  propertiesStride;          // 0A
    std::uint8_t  unk0B[0x25];               // 0B
};
static_assert(offsetof(ContactAtomb7d360, propertiesStride) == 0x0A, "stride offset");
static_assert(sizeof(ContactAtomb7d360) == 0x30, "where the contact points start");

// The merged hkpSimpleConstraintContactMgr leaves these members unnamed. Declared non-virtual, because the other
// slots are not declared.
class hkpSimpleConstraintContactMgr_b7d360
{
public:
    // Returns the properties of a contact point, or null when the id is not in use.
    std::uint8_t* GetContactPointProperties(std::uint16_t a_id) const;  // compared: 0xb7d360

    static constexpr std::int32_t kNoIndex = 0xFF;

    std::uint64_t      unk00[8];   // 00
    std::uint8_t*      indexOfId;  // 40
    std::uint64_t      unk48[4];   // 48
    ContactAtomb7d360* atom;       // 68
};
static_assert(offsetof(hkpSimpleConstraintContactMgr_b7d360, indexOfId) == 0x40, "index table offset");
static_assert(offsetof(hkpSimpleConstraintContactMgr_b7d360, atom) == 0x68, "atom offset");

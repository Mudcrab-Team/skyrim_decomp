// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// updateEnumSizeAndTypeZero, hkClassMember_c01520: SYMBOLS(tesv-2013-map); hkClassMember there, the address suffix is added here
// type, subtype, flags: CRASHLOGGER_PDB(59818@2026.10.24); m_type, m_subtype and m_flags there
// TYPE_UINT8, TYPE_UINT16, TYPE_UINT32, TYPE_ZERO, TYPE_ENUM, TYPE_FLAGS, Type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DEPRECATED_SIZE_8, DEPRECATED_SIZE_16, DEPRECATED_SIZE_32, SERIALIZE_IGNORED, FlagValues, StoredType, StoredFlags, Set, Clear, Get, value, unk00, unk1A, a_member, a_type, a_flags: GUESS(low)
// hkClassMember_c01520: STANDIN GUESS(low); partial view
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: the merged hkClassMember in hkClassMember_ab1570.h has no fields.
struct hkClassMember_c01520
{
    enum Type
    {
        TYPE_VOID = 0,
        TYPE_UINT8 = 4,
        TYPE_UINT16 = 6,
        TYPE_UINT32 = 8,
        TYPE_ZERO = 19,
        TYPE_ENUM = 24,
        TYPE_FLAGS = 31,
    };

    enum FlagValues
    {
        DEPRECATED_SIZE_8 = 0x0008,
        DEPRECATED_SIZE_16 = 0x0010,
        DEPRECATED_SIZE_32 = 0x0020,
        SERIALIZE_IGNORED = 0x0400,
    };

    // A type kept in one byte.
    struct StoredType
    {
        operator Type() const { return static_cast<Type>(value); }
        void operator=(Type a_type) { value = static_cast<std::uint8_t>(a_type); }

        std::uint8_t value;  // 00
    };

    // Flag values kept in two bytes.
    struct StoredFlags
    {
        void Set(int a_flags) { value = static_cast<std::uint16_t>(value | a_flags); }
        void Clear(int a_flags) { value = static_cast<std::uint16_t>(value & ~a_flags); }
        int Get(int a_flags) const { return value & a_flags; }

        std::uint16_t value;  // 00
    };

    std::uint8_t unk00[0x18];  // 00
    StoredType type;  // 18
    StoredType subtype;  // 19
    std::uint8_t unk1A[0x02];  // 1A
    StoredFlags flags;  // 1C
};
static_assert(offsetof(hkClassMember_c01520, type) == 0x18, "hkClassMember_c01520::type offset");
static_assert(offsetof(hkClassMember_c01520, flags) == 0x1C, "hkClassMember_c01520::flags offset");

// Rewrites the old descriptions of a member: a zero type becomes its real type, not saved, and the storage size of an
// enumeration moves from the flags to the subtype.
void updateEnumSizeAndTypeZero(hkClassMember_c01520& a_member);  // compared: 0xc01520

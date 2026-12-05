// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// FirstPersonState, FirstPersonState::SaveGame, BGSSaveFormBuffer, __std_type_info_compare: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveFormBuffer::unk00, BGSSaveFormBuffer::unk08, FirstPersonState::unk00, FirstPersonState::unk08, FirstPersonState::unk10: GUESS(low)
// kFirstPersonStateTypeInfo: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// TypeNameRecord, unk00, unk08: GUESS(low); two-word record handed to the comparison routine
struct TypeNameRecord
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TypeNameRecord) == 0x10, "TypeNameRecord size");

class BGSSaveFormBuffer
{
public:
    std::uint64_t unk00;   // 00
    TypeNameRecord unk08;  // 08
};
static_assert(offsetof(BGSSaveFormBuffer, unk08) == 0x08, "BGSSaveFormBuffer::unk08 offset");

// Type object compared at run time, placed at a fixed address in the image.
extern const TypeNameRecord kFirstPersonStateTypeInfo;

extern "C" int __std_type_info_compare(const void* a_lhs, const void* a_rhs);

class FirstPersonState
{
public:
    void* SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(FirstPersonState, unk10) == 0x10, "FirstPersonState::unk10 offset");

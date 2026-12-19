// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiControllerSequence: EXE_RTTI
// NiControllerManager::sub_140189B00, m_kStringMap: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::~BSFixedString, SequenceName, HashKeyce25f0, SequenceEntry, key, sequence, next, capacity, sentinel, entries, name, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiControllerSequence;

class BSFixedString
{
public:
    BSFixedString(const char* string);
    ~BSFixedString();

    // 00
    const char* entry;
};
static_assert(sizeof(BSFixedString) == 8, "pointer storage");

// A sequence name key; the interned string with nothing added.
class SequenceName : public BSFixedString
{
public:
    SequenceName(const char* string) : BSFixedString(string) {}
};

// One slot of the name to sequence table.
struct SequenceEntry
{
    const char* key;  // 00
    NiControllerSequence* sequence;  // 08
    SequenceEntry* next;  // 10
};
static_assert(sizeof(SequenceEntry) == 0x18, "entry stride");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

class NiControllerManager
{
public:
    // The sequence filed under the given name; null when absent.
    NiControllerSequence* sub_140189B00(const char* name);

    std::uint8_t unk00[0x7C];
    // 7C: m_kStringMap capacity
    std::uint32_t capacity;
    std::uint8_t unk80[0x8];
    // 88
    SequenceEntry* sentinel;
    std::uint8_t unk90[0x8];
    // 98
    SequenceEntry* entries;
};
static_assert(offsetof(NiControllerManager, capacity) == 0x7C, "capacity offset");
static_assert(offsetof(NiControllerManager, sentinel) == 0x88, "sentinel offset");
static_assert(offsetof(NiControllerManager, entries) == 0x98, "entries offset");

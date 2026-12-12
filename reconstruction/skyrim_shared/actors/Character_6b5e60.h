// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::sub_14060F040: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraDataList::GetFactionChanges, ExtraFactionChanges: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); minimal views
// FactionSink, FactionSink::AddFactions, FactionSink::AddNone, BaseObject, baseForm, extraList, factions, data, a_sink, a_list, a_changes: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ExtraFactionChanges
{
public:
    std::uint8_t unk00[0x10];
    std::uint8_t data[0x8];
};

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();

    std::uint8_t unk00[0x8];
};

class BaseObject
{
public:
    std::uint8_t unk00[0x70];
    std::uint8_t factions[0x18];
};

class FactionSink
{
public:
    void AddFactions(void* a_list, void* a_changes);
    void AddNone(void* a_list);
};

class Character
{
public:
    void sub_14060F040(FactionSink* a_sink);

    std::uint8_t unk00[0x40];
    BaseObject* baseForm;
    std::uint8_t unk48[0x28];
    ExtraDataList extraList;
};

static_assert(offsetof(Character, baseForm) == 0x40, "baseForm offset");
static_assert(offsetof(Character, extraList) == 0x70, "extraList offset");

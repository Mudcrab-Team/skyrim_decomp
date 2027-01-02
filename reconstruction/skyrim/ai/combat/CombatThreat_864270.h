// Source exposure: mixed (Fallout 4 sibling sources; merged units with CrashLogger PDB names, community declarations and sibling names; the pinned image listing).
// Code origin: adapted: CombatThreat::Update from the cited sibling body, RemoveAtImpl and FirstUsed from the merged unmapped/support/FreeFunction_8660d0.cpp; the rest of the table follows the merged ThreatTable_8655b0.h and is otherwise written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included headers; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: CombatThreat::Update, from f4blk_1410a0000_6_f4.cpp:247 (CC0-1.0); ThreatTable::RemoveAtImpl and FirstUsed, from the merged unmapped/support/FreeFunction_8660d0.cpp and .h (MIT); Iterator::operator++ and begin and end, from the merged ThreatTable_8655b0.h; Iterator::IsFree, from isEmpty at f4blk_1410a0000_7_f4.cpp:99 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_6_f4.cpp:247
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_7_f4.cpp:99
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_a_f4.cpp:656 resembles Entry::~Entry (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_1_o2.cpp:611 resembles Iterator::GetValue (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_6_o2.cpp:431 resembles Iterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
// CombatThreatMap: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatThreatMap::UpdateThreats, CombatThreat::Update, iThreatID, ThreatMap, Lock, BSTScatterTableBase::RemoveAtImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatThreat, handle: CRASHLOGGER_PDB(59818@2026.10.24); through the merged CombatThreat_863f50.h, which has the class without its counted base
// location, angle, expireTime, g_clock324430c, unk30, unk34, reach, spread: GUESS(low); the names of the merged CombatThreat_863f50.h
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// RULE-EXCEPTION: R1, partial views of CombatThreatMap, CombatThreat and TESObjectREFR; the merged ones have no members, no counted base or a lookup that is only declared
// ThreatTable, ThreatHashMap, Entry, Iterator, key, value, capacity, freeCount, lastFree, entries, unk00, unk18, cur, end, begin, empty, size, erase, GetValue, IsFree, FirstUsed: GUESS(low); the table is laid out as in the merged ThreatTable_8655b0.h
// HashKey_ce2570: GUESS(low); the name of the merged unmapped/support/FreeFunction_8660d0.h
// a_hash, a_key, a_threatRef, a_out, a_position, a_start, a_end, a_cur, a_rhs, expired, threatRef, entry, victim, previous, following, hash, found, stop, ObjectRefHandlePtr, sentinel: GUESS(low)
// NiRefObject, NiPoint3, NiPointer, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSReadWriteLock: from the included headers, labelled there
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateCachedLinearVelocity: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../../skyrim_shared/refs/BSPointerHandle_194880.h"

extern float g_clock324430c;  // data at 0x324430c

void HashKey_ce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

// The form part that comes before the counted part of a reference.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Something placed in the world.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    std::uint64_t unk30[3];  // 30
    NiPoint3      angle;     // 48
    NiPoint3      location;  // 54
};
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "TESObjectREFR::angle offset");
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Something that may soon hurt a fighter. It is counted by all who hold it.
class CombatThreat : public NiRefObject
{
public:
    // Looks up how fast the threat moves, unless that was done a moment ago.
    void UpdateCachedLinearVelocity(TESObjectREFR* a_threatRef);  // callee at 0x863f50

    // Takes the place and the speed of the threat from its reference. Tells whether the threat is over: its time has run out or its reference is gone.
    bool Update()
    {
        bool expired = false;
        if (g_clock324430c > expireTime) {
            expired = true;
        } else {
            const ObjectRefHandlePtr threatRef(handle);
            if (threatRef) {
                location = threatRef->location;
                angle = threatRef->angle;
                UpdateCachedLinearVelocity(threatRef);
            } else {
                expired = true;
            }
        }
        return expired;
    }

    std::uint32_t   iThreatID;   // 10; its key in the map, zero once it was taken out
    ObjectRefHandle handle;      // 14
    NiPoint3        location;    // 18
    NiPoint3        angle;       // 24
    float           unk30;       // 30
    float           unk34;       // 34
    float           reach;       // 38
    float           spread;      // 3C
    float           expireTime;  // 40
};
static_assert(offsetof(CombatThreat, iThreatID) == 0x10, "CombatThreat::iThreatID offset");
static_assert(offsetof(CombatThreat, handle) == 0x14, "CombatThreat::handle offset");
static_assert(offsetof(CombatThreat, location) == 0x18, "CombatThreat::location offset");
static_assert(offsetof(CombatThreat, expireTime) == 0x40, "CombatThreat::expireTime offset");

// The table of the threats, keyed by their numbers.
class ThreatTable
{
public:
    struct Entry
    {
        // A place without a link is free.
        ~Entry() { next = nullptr; }

        std::uint32_t           key;    // 00
        NiPointer<CombatThreat> value;  // 08
        Entry*                  next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "ThreatTable::Entry size");

    struct Iterator
    {
        Iterator(Entry* a_cur, Entry* a_end) : cur(a_cur), end(a_end) {}

        // Shares the threat of the entry, if there is an entry.
        void GetValue(NiPointer<CombatThreat>& a_out) const
        {
            if (cur) {
                a_out = cur->value;
            }
        }

        // Whether this is a place in the table that holds nothing.
        bool IsFree() const { return cur < end && !cur->next; }

        // Moves on to the next entry that is in use.
        Iterator& operator++()
        {
            do {
                ++cur;
            } while (IsFree());
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        Entry* cur;  // 00
        Entry* end;  // 08
    };

    std::uint32_t size() const { return capacity - freeCount; }

    // The first entry in use.
    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* stop = nullptr;
        if (entries) {
            stop = entries + capacity;
            cur = FirstUsed(entries, stop);
        }
        return Iterator(cur, stop);
    }

    // The place behind the last entry.
    Iterator end() const
    {
        Entry* const stop = entries ? entries + capacity : nullptr;
        return Iterator(stop, stop);
    }

    // Frees the entry at a position and returns the position of the next one in use.
    // noinline: own body at 0x8660d0; the image calls it out of line
    __declspec(noinline) Iterator RemoveAtImpl(const Iterator& a_position)
    {
        Entry* const entry = a_position.cur;
        Entry*       following = entry;
        if (entry) {
            Entry* victim = entry->next;
            if (victim) {
                if (victim == sentinel) {
                    // The entry ends its chain: the one before it becomes the last.
                    std::uint32_t hash;
                    HashKey_ce2570(&hash, entry->key);
                    Entry* previous = entries + (hash & (capacity - 1));
                    if (previous != entry) {
                        while (previous->next != entry) {
                            previous = previous->next;
                        }
                        previous->next = sentinel;
                    }
                    victim = entry;
                    ++following;
                } else {
                    // The next entry of the chain moves into the place that became free.
                    *entry = *victim;
                    if (victim < entry) {
                        ++following;
                    }
                }
                victim->~Entry();
                ++freeCount;
            }
            following = FirstUsed(following, a_position.end);
        }
        return Iterator(following, a_position.end);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20

private:
    // The first entry in use from a place on, or the end.
    static Entry* FirstUsed(Entry* a_start, Entry* a_end)
    {
        bool   found = false;
        Entry* entry = a_start;
        while (!found && entry < a_end) {
            if (entry->next) {
                found = true;
            } else {
                ++entry;
            }
        }
        return entry;
    }
};
static_assert(offsetof(ThreatTable, sentinel) == 0x10, "ThreatTable::sentinel offset");
static_assert(offsetof(ThreatTable, entries) == 0x20, "ThreatTable::entries offset");

// What the table looks like to those who use it.
class ThreatHashMap
{
public:
    std::uint32_t         size() const { return table.size(); }
    ThreatTable::Iterator begin() const { return table.begin(); }
    ThreatTable::Iterator end() const { return table.end(); }
    // Takes out the entry at a position and returns the position of the next one.
    ThreatTable::Iterator erase(const ThreatTable::Iterator& a_position) { return table.RemoveAtImpl(a_position); }

private:
    ThreatTable table;  // 00
};

// What may hurt the fighters soon.
class CombatThreatMap
{
public:
    void UpdateThreats();  // compared: 0x864270

    std::uint64_t   unk00;      // 00
    ThreatHashMap   ThreatMap;  // 08
    BSReadWriteLock Lock;       // 30
};
static_assert(offsetof(CombatThreatMap, ThreatMap) == 0x08, "CombatThreatMap::ThreatMap offset");
static_assert(offsetof(CombatThreatMap, Lock) == 0x30, "CombatThreatMap::Lock offset");

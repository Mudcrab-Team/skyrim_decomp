// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: the class views from the community headers; the visitor is adapted from the sibling cited below and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: RefTypeFlagCheckCounter::operator() from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_8_f4.cpp:396
// BGSLocation::CheckLocationCleared, ::ForEachSpecialRef, ::IsRefDisabled, ::GetRefMetaData, RefTypeFlagCheckCounter, ::QFoundCount, ::QTotalCount, SpecialRefMetaData, ::FLAG, ::GetFlag, LocationCleared::Event, LocationCleared::Notify: SYMBOLS(tesv-2013-map)
// SpecialRefMetaData::uiFlags, ::uiLastSeenTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocation, parentLoc, unreportedCrimeFaction, musicType, worldLocMarker, worldLocRadius, horseLocMarker, specialRefs, uniqueNPCs, overrideData, promoteRefsTask, promotedRefs, loadedCount, fileOffset, keywordData, lastChecked, cleared, everCleared: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged views either end before the cleared state or do not declare these functions
// SpecialRefData, type, refData, UnloadedRefData, refID, parentSpaceID, cellKey, KEYWORD_DATA, OverrideData, QueuedPromoteLocationReferencesTask, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocationRefType, BGSMusicType, BSIMusicType, BSMusicEvent, MUSIC_MESSAGE_TYPE, kAdd, BSMusicEvent::musicType, BSMusicEvent::msgType, LocationCleared, BSTEventSource, BSTEventSource::SendEvent, ForEachResult, kContinue, kStop: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged views of the music form do not derive from the TESForm used here
// LocationCleared::GetEventSource: CRASHLOGGER_PDB(59818@2026.10.24)
// GetDefaultObject, kBossRefType, kClearableKeyword, kClearedMusic, kClearedChange, kCleared, g_musicManager31a57a0, location, flag, value, ignoreDisabled, currentHours, found, total, unk6C, unkEE, unk0C, a_index, a_currentHours, a_force, a_refID, a_data, a_flag, a_visitor, a_location, a_type, a_value, a_ignoreDisabled: GUESS(low)
// TESForm, TESFullName, BGSKeyword, BGSKeywordForm, TESObjectCELL, BSTArray, BSMusicManager: from the included headers, labelled there
// RE::UniqueNPCData, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSMusicManager_11b46e0.h"
#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/forms/TESForm_6b3a20.h"
#include "skyrim_shared/world/TESObjectCELL_675e50.h"

class Actor;
class OverrideData;
class QueuedPromoteLocationReferencesTask;
class TESFaction;

// The role a reference has in a location.
class BGSLocationRefType : public BGSKeyword
{
};

// Partial view: only its place in the music form is used here.
class BSIMusicType
{
public:
    virtual void DoUpdate() = 0;  // 00
};

class BGSMusicType : public TESForm, public BSIMusicType
{
};

// Asks the music manager to do something with a piece of music.
struct BSMusicEvent
{
    enum class MUSIC_MESSAGE_TYPE : std::int32_t
    {
        kAdd = 0
    };

    BSIMusicType*      musicType;  // 00
    MUSIC_MESSAGE_TYPE msgType;    // 08
};
static_assert(sizeof(BSMusicEvent) == 0x10, "BSMusicEvent size");

extern BSMusicManager* g_musicManager31a57a0;  // 0x31a57a0

TESForm* GetDefaultObject(std::int32_t a_index);  // callee at 0x154440

// Places in the table of default objects.
constexpr std::int32_t kBossRefType = 0x22;
constexpr std::int32_t kClearableKeyword = 0xD5;
constexpr std::int32_t kClearedMusic = 0x0D;

// The change flag that puts the cleared state into a saved game.
constexpr std::uint32_t kClearedChange = 0x80000000;

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x29d060 for LocationCleared::Event
};

namespace LocationCleared
{
    struct Event
    {
    };

    BSTEventSource<Event>* GetEventSource();  // callee at 0x29d2a0

    // Tells everyone who listens that a location has just been cleared.
    inline void Notify()
    {
        Event event;
        GetEventSource()->SendEvent(&event);
    }
}

struct UnloadedRefData
{
    std::uint32_t refID;          // 0
    std::uint32_t parentSpaceID;  // 4
    std::uint32_t cellKey;        // 8
};

// A reference that the location knows by its role.
struct SpecialRefData
{
    BGSLocationRefType* type;     // 00
    UnloadedRefData     refData;  // 08
};
static_assert(sizeof(SpecialRefData) == 0x18, "SpecialRefData size");

// What the game remembers about a special reference while it is not loaded.
struct SpecialRefMetaData
{
    // Positions of the bits in uiFlags.
    enum FLAG : std::uint32_t
    {
        kCleared = 0
    };

    SpecialRefMetaData() : uiFlags(0), uiLastSeenTime(0) {}

    bool GetFlag(FLAG a_flag) const { return (uiFlags & (1u << a_flag)) != 0; }

    std::uint32_t uiFlags;         // 0
    std::uint32_t uiLastSeenTime;  // 4; in hours
};

// What a visitor tells the loop after an element.
enum class ForEachResult
{
    kContinue,
    kStop
};

class BGSLocation :
    public TESForm,        // 00
    public TESFullName,    // 20
    public BGSKeywordForm  // 30
{
public:
    struct UniqueNPCData
    {
        Actor*        actor;      // 00
        std::uint32_t refID;      // 08
        BGSLocation*  editorLoc;  // 10
    };

    struct KEYWORD_DATA
    {
        BGSKeyword*   keyword;  // 00
        float         data;     // 08
        std::uint32_t unk0C;    // 0C
    };

    // Counts anew whether the location is cleared, at most once for each hour unless forced, and returns the result.
    bool CheckLocationCleared(std::uint32_t a_currentHours, bool a_force);  // compared: 0x29a9c0

    static bool IsRefDisabled(std::uint32_t a_refID);                               // callee at 0x29ade0
    static bool GetRefMetaData(std::uint32_t a_refID, SpecialRefMetaData& a_data);  // callee at 0x29b0b0

    // Calls the visitor for each special reference until it asks to stop.
    template <class Visitor>
    void ForEachSpecialRef(Visitor& a_visitor) const
    {
        const std::uint32_t size = specialRefs.size();
        for (std::uint32_t i = 0; i < size; ++i) {
            if (a_visitor(specialRefs[i]) == ForEachResult::kStop) {
                break;
            }
        }
    }

    BGSLocation*                         parentLoc;               // 48
    TESFaction*                          unreportedCrimeFaction;  // 50
    BGSMusicType*                        musicType;               // 58
    std::uint32_t                        worldLocMarker;          // 60; a reference handle
    float                                worldLocRadius;          // 64
    std::uint32_t                        horseLocMarker;          // 68; a reference handle
    std::uint32_t                        unk6C;                   // 6C
    BSTArray<SpecialRefData>             specialRefs;             // 70
    BSTArray<UniqueNPCData>              uniqueNPCs;              // 88
    OverrideData*                        overrideData;            // A0
    QueuedPromoteLocationReferencesTask* promoteRefsTask;         // A8
    BSTArray<std::uint32_t>              promotedRefs;            // B0
    std::int32_t                         loadedCount;             // C8
    std::uint32_t                        fileOffset;              // CC
    BSTArray<KEYWORD_DATA>               keywordData;             // D0
    std::uint32_t                        lastChecked;             // E8; in hours
    bool                                 cleared;                 // EC
    bool                                 everCleared;             // ED
    std::uint16_t                        unkEE;                   // EE
};
static_assert(offsetof(BGSLocation, specialRefs) == 0x70, "BGSLocation::specialRefs offset");
static_assert(offsetof(BGSLocation, lastChecked) == 0xE8, "BGSLocation::lastChecked offset");
static_assert(sizeof(BGSLocation) == 0xF0, "BGSLocation size");

// Counts the special references of one type and how many of them have a flag in the wanted state.
class RefTypeFlagCheckCounter
{
public:
    RefTypeFlagCheckCounter(BGSLocation* a_location, BGSLocationRefType* a_type, SpecialRefMetaData::FLAG a_flag, bool a_value, bool a_ignoreDisabled, std::uint32_t a_currentHours) :
        location(a_location), type(a_type), flag(a_flag), value(a_value), ignoreDisabled(a_ignoreDisabled), currentHours(a_currentHours), found(0), total(0)
    {
    }

    ForEachResult operator()(const SpecialRefData& a_data)
    {
        if (a_data.type == type) {
            bool matches = false;
            if (ignoreDisabled && BGSLocation::IsRefDisabled(a_data.refData.refID)) {
                return ForEachResult::kContinue;
            }

            SpecialRefMetaData metaData;
            if (BGSLocation::GetRefMetaData(a_data.refData.refID, metaData)) {
                matches = metaData.GetFlag(flag);
                // A flag from before the last reset of its cell does not count.
                if (matches && currentHours && metaData.uiLastSeenTime) {
                    const bool cleared = location->cleared;
                    matches = !TESObjectCELL::isCellReset(currentHours, metaData.uiLastSeenTime, cleared);
                }
                matches = matches == value;
            } else if (!value) {
                matches = true;
            }

            ++total;
            if (matches) {
                ++found;
            }
        }
        return ForEachResult::kContinue;
    }

    std::uint32_t QFoundCount() const { return found; }
    std::uint32_t QTotalCount() const { return total; }

private:
    BGSLocation*             location;
    BGSLocationRefType*      type;
    SpecialRefMetaData::FLAG flag;
    bool                     value;
    bool                     ignoreDisabled;
    std::uint32_t            currentHours;
    std::uint32_t            found;
    std::uint32_t            total;
};

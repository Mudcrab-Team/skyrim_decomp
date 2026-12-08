// Source exposure: mixed (pinned image listing; CrashLogger PDB owner and size hint)
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// The PDB prototype shows no list parameter, but the listing reads a second argument (the entry list), so the unit takes it.
// Actor, OnWarpActorMultiple: CRASHLOGGER_PDB(59818@2026.10.24)
// WarpList::entries, WarpList::capacity, WarpList::count: GUESS(low); laid out like the community BSTArray
// WarpEntry, WarpList, WarpOne, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the stride is known; no member is read in this function, so the rest stays unnamed.
struct WarpEntry
{
    std::uint8_t unk00[0x50];
};

struct WarpList
{
    std::uint8_t unk00[0x10];
    WarpEntry* entries;  // 10
    std::uint32_t capacity;  // 18
    std::uint32_t unk1C;
    std::uint32_t count;  // 20
};
static_assert(offsetof(WarpList, entries) == 0x10, "entries offset");
static_assert(offsetof(WarpList, count) == 0x20, "count offset");

class Actor
{
public:
    void OnWarpActorMultiple(WarpList* list);
    int WarpOne(WarpEntry* entry);
};

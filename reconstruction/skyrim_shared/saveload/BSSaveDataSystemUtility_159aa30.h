// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction BSTEventSource header).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// BSSaveDataSystemUtility, ~BSSaveDataSystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// eventSource, unk60, unk68, member70, SaveDataUtilityMember70, Event_159b260: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/represented/BSTEventSource.h"

struct Event_159b260;

// Type of the object at offset 0x70; its class is not identified.
struct SaveDataUtilityMember70
{
    ~SaveDataUtilityMember70();
};

class BSSaveDataSystemUtility
{
public:
    virtual ~BSSaveDataSystemUtility();                                              // 00

    event_source_teardown::BSTEventSource<Event_159b260> eventSource;                // 08
    std::uint64_t unk60;                                                             // 60
    std::uint64_t unk68;                                                             // 68
    SaveDataUtilityMember70 member70;                                                // 70
};
static_assert(offsetof(BSSaveDataSystemUtility, eventSource) == 0x08, "eventSource offset");
static_assert(offsetof(BSSaveDataSystemUtility, member70) == 0x70, "member70 offset");

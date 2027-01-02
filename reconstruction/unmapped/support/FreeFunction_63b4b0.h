// Source exposure: mixed (names in merged units of this repository; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the databases come from bssystem/EntryDB_246390.h and MemoryManager from bscore/MemoryManager.h, labelled there. Adapted bodies: ClearFlag_63b4b0 follows Obj2d63b0::SetFlagBit of unmapped/support/Obj2d63b0.cpp (this project).
// Owner_63b4b0, MainLoop_63b4b0, World_63b4b0, GarbageCollector_63b4b0, SaveLoad_63b4b0, FontManager_63b4b0, ReleaseStage_63b4b0, ClearFlag_63b4b0, kStart_63b4b0, kPause_63b4b0, kFonts_63b4b0, kDatabases_63b4b0, kCollect_63b4b0, kCells_63b4b0, kReport_63b4b0, kWait_63b4b0, kMaxWaits_63b4b0, waitState, threadID, Function1a14e0, ClearOldestBufferedCell, PurgeBufferedCells, SetThreadFlag, Collect, SetFlagClear, ReleaseUnused, unk000, unk460, unk00: GUESS(low)
// Function63b4b0, ReleaseUnused_4290e0, ReleaseDeferredObjects_eec730, ReleaseStep_bc5540, ReleaseStep_fd65b0, ReleaseStep_1174580, GarbageCollectHavokMemory_104be40, GetMemoryManager_10b9b0, ReleaseMemory_cdd6b0, ReleaseMemory_cdd6d0: GUESS(low)
// g_mainLoop_3230530, g_world_32303b8, g_fonts_219e5e0, g_collector_219e5d0, g_saveLoad_3223e18, g_routerTlsSlot_325a844, g_models_219dee8, g_trees_31f4e38, g_objects_31eeb80, g_terrain_31fd0e8, g_visibility_32035e8, g_lipSynch_31a4300, g_flags_tls_0x670, g_waits_tls_0x674: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/EntryDB_246390.h"

extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();                // import at 0x17c8440
extern "C" __declspec(dllimport) void* __stdcall         TlsGetValue(std::uint32_t a_slot);  // import at 0x17c8418

// What runs out of memory and asks for more.
struct Owner_63b4b0
{
    std::uint64_t unk000[140];  // 000
    std::uint32_t unk460;       // 460
    std::uint32_t waitState;    // 464
};
static_assert(offsetof(Owner_63b4b0, waitState) == 0x464, "Owner_63b4b0::waitState offset");

// The main loop of the game.
struct MainLoop_63b4b0
{
    std::uint64_t unk00[5];  // 00
    std::uint32_t threadID;  // 28
};
static_assert(offsetof(MainLoop_63b4b0, threadID) == 0x28, "MainLoop_63b4b0::threadID offset");

// The loaded world.
struct World_63b4b0
{
    void Function1a14e0(bool a_flag);  // callee at 0x1a14e0
    bool ClearOldestBufferedCell();    // callee at 0x1a19f0
    void PurgeBufferedCells();         // callee at 0x1a1da0
};

struct GarbageCollector_63b4b0
{
    void SetThreadFlag(bool a_flag);   // callee at 0x64f270
    void Collect(bool a_flag);         // callee at 0x64eb80
};

struct SaveLoad_63b4b0
{
    bool SetFlagClear(bool a_clear);  // callee at 0x2d63b0
};

struct FontManager_63b4b0
{
    void ReleaseUnused();  // callee at 0x432810
};

extern MainLoop_63b4b0*         g_mainLoop_3230530;       // data at 0x3230530
extern World_63b4b0*            g_world_32303b8;          // data at 0x32303b8
extern FontManager_63b4b0*      g_fonts_219e5e0;          // data at 0x219e5e0
extern GarbageCollector_63b4b0* g_collector_219e5d0;      // data at 0x219e5d0
extern SaveLoad_63b4b0*         g_saveLoad_3223e18;       // data at 0x3223e18
extern std::uint32_t            g_routerTlsSlot_325a844;  // data at 0x325a844

extern BSResource::EntryDB<BSModelDB::DBTraits>*                  g_models_219dee8;      // data at 0x219dee8
extern BSResource::EntryDB<BGSBttDB::DBTraits>*                   g_trees_31f4e38;       // data at 0x31f4e38
extern BSResource::EntryDB<BGSBtoDB::DBTraits>*                   g_objects_31eeb80;     // data at 0x31eeb80
extern BSResource::EntryDB<BGSBtrDB::DBTraits>*                   g_terrain_31fd0e8;     // data at 0x31fd0e8
extern BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>* g_visibility_32035e8;  // data at 0x32035e8
extern BSResource::EntryDB<LipSynchAnimDB::DBTraits>*             g_lipSynch_31a4300;    // data at 0x31a4300

extern __declspec(thread) std::uint32_t g_flags_tls_0x670;  // module index at 0x369a278
extern __declspec(thread) std::uint32_t g_waits_tls_0x674;  // module index at 0x369a278

void           ReleaseUnused_4290e0(bool a_all);                                    // callee at 0x4290e0
void           ReleaseDeferredObjects_eec730(bool a_all);                           // callee at 0xeec730
void           ReleaseStep_bc5540(bool a_all);                                      // callee at 0xbc5540
void           ReleaseStep_fd65b0(bool a_all);                                      // callee at 0xfd65b0
void           ReleaseStep_1174580(bool a_all);                                     // callee at 0x1174580
void           GarbageCollectHavokMemory_104be40();                                 // callee at 0x104be40
MemoryManager& GetMemoryManager_10b9b0();                                           // callee at 0x10b9b0
void           ReleaseMemory_cdd6b0(MemoryManager& a_manager);                      // callee at 0xcdd6b0
void           ReleaseMemory_cdd6d0(MemoryManager& a_manager, void* a_block);       // callee at 0xcdd6d0

// The stages of the release, in the order of their numbers; nothing is released in the second one.
enum ReleaseStage_63b4b0
{
    kStart_63b4b0 = 0,
    kPause_63b4b0 = 1,
    kFonts_63b4b0 = 2,
    kDatabases_63b4b0 = 3,
    kCollect_63b4b0 = 4,
    kCells_63b4b0 = 5,
    kReport_63b4b0 = 6,
    kWait_63b4b0 = 7
};

// How many times a thread waits for the main thread to release something.
constexpr std::uint32_t kMaxWaits_63b4b0 = 5000;

// Clears the calling thread's flag and returns whether it was clear before.
inline bool ClearFlag_63b4b0()
{
    const bool wasClear = (g_flags_tls_0x670 & 1) == 0;
    g_flags_tls_0x670 &= ~1u;
    return wasClear;
}

// Releases memory in the way that belongs to a stage, and returns the stage to try next.
std::int32_t Function63b4b0(Owner_63b4b0* a_owner, std::size_t a_size, std::int32_t a_stage, bool* a_reported);  // compared: 0x63b4b0

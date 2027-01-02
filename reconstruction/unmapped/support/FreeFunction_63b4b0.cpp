// Source exposure: mixed (names in merged units of this repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x63b4b0 Function63b4b0
// Adapted bodies: none
#include "FreeFunction_63b4b0.h"

// Only the main thread releases cells and waits for nobody; the later stages release everything that no one uses.
std::int32_t Function63b4b0(Owner_63b4b0* a_owner, std::size_t, std::int32_t a_stage, bool* a_reported)
{
    bool isMainThread;
    if (g_mainLoop_3230530) {
        isMainThread = GetCurrentThreadId() == g_mainLoop_3230530->threadID;
    } else {
        a_stage = kReport_63b4b0;
        isMainThread = true;
    }

    switch (a_stage) {
    case kStart_63b4b0:
        g_waits_tls_0x674 = 0;
        if (isMainThread) {
            g_world_32303b8->Function1a14e0(false);
        }
        break;
    case kPause_63b4b0:
        break;
    case kFonts_63b4b0:
        g_fonts_219e5e0->ReleaseUnused();
        ReleaseUnused_4290e0(true);
        break;
    case kCells_63b4b0: {
        if (!isMainThread) {
            break;
        }
        const bool wasClear = ClearFlag_63b4b0();
        g_collector_219e5d0->SetThreadFlag(false);
        if (g_world_32303b8->ClearOldestBufferedCell()) {
            a_stage = kCollect_63b4b0;
        } else {
            g_world_32303b8->PurgeBufferedCells();
        }
        g_world_32303b8->Function1a14e0(false);
        g_collector_219e5d0->SetThreadFlag(true);
        g_saveLoad_3223e18->SetFlagClear(wasClear);
    }
        // fall through
    case kCollect_63b4b0:
        if (TlsGetValue(g_routerTlsSlot_325a844)) {
            g_collector_219e5d0->Collect(true);
        }
        // fall through
    case kDatabases_63b4b0:
        if (TlsGetValue(g_routerTlsSlot_325a844)) {
            ReleaseDeferredObjects_eec730(true);
            BSResource::EntryDB<BSModelDB::DBTraits>* models = g_models_219dee8;
            for (std::size_t i = 0; i < BSModelDB::DBTraits::kReleaseQueues; ++i) {
                models->ReleaseFromOneQueue();
            }
            ReleaseStep_bc5540(true);
            g_trees_31f4e38->ReleaseEntries(true);
            g_objects_31eeb80->ReleaseEntries(true);
            g_terrain_31fd0e8->ReleaseEntries(true);
        }
        ReleaseUnused_4290e0(true);
        ReleaseStep_fd65b0(false);
        ReleaseStep_1174580(true);
        g_visibility_32035e8->ReleaseEntries(true);
        {
            BSResource::EntryDB<LipSynchAnimDB::DBTraits>* lipSynch = g_lipSynch_31a4300;
            for (std::size_t i = 0; i < LipSynchAnimDB::DBTraits::kReleaseQueues; ++i) {
                lipSynch->ReleaseFromOneQueue();
            }
        }
        GarbageCollectHavokMemory_104be40();
        ReleaseMemory_cdd6b0(MemoryManager::Instance());
        ReleaseMemory_cdd6d0(MemoryManager::Instance(), nullptr);
        break;
    case kReport_63b4b0:
        if (!*a_reported) {
            *a_reported = true;
            break;
        }
        // fall through
    case kWait_63b4b0:
        ReleaseMemory_cdd6b0(GetMemoryManager_10b9b0());
        ReleaseMemory_cdd6d0(GetMemoryManager_10b9b0(), nullptr);
        if (!isMainThread) {
            a_owner->waitState = 5;
            if (g_waits_tls_0x674 < kMaxWaits_63b4b0) {
                Sleep(1);
                ++g_waits_tls_0x674;
                --a_stage;
            }
        }
        break;
    }
    return a_stage + 1;
}

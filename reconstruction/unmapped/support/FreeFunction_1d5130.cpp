// Source exposure: mixed (the executable's run-time type information; the 2013 map; community declarations and adapted bodies through the included headers and merged repo units; momusdigital/fnv_decomp and momusdigital/f3_decomp; the pinned image listing).
// Code origin: original reconstruction of UpdateDestructibleObjects from the pinned image listing; map, accessor and handle-lookup helpers adapted from the merged headers named in Adapted bodies.
// Adapted bodies: NiTMap_1d5130::NiTMap_1d5130, NiTMap_1d5130::~NiTMap_1d5130 and QDestructibleObjects_1d5130 from unmapped/support/FreeFunction_1d6d50.{h,cpp} (MIT; NiTMap::~NiTMap also from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgssceneinfo.cpp:1452 and momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:1117, CC0-1.0); HandleLookup_1d5130::Lookup from skyrim_shared/refs/BSPointerHandle_17ebe0.cpp (MIT); HandleManager17ebe0_1d5130::GetSmartPointer and BSPointerHandleSmartPointer_1d5130 from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgssceneinfo.cpp:1452 (adapted: NiTMap_1d5130::~NiTMap_1d5130; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:1117 (adapted: NiTMap_1d5130::~NiTMap_1d5130; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d5130 Function1d5130
#include "FreeFunction_1d5130.h"

// Walks the tracked destructible-object map, queueing a scaled damage update for each live reference
// that is neither deleted nor disabled and removing stale, deleted or disabled entries from the map.
void Function1d5130()
{
    const float            deltaTime = g_deltaTime_1d5130;
    auto*                  pos       = QDestructibleObjects_1d5130().GetFirstPos();
    ReferenceHandle_1d5130 handle;
    std::uint32_t          count;
    while (pos) {
        QDestructibleObjects_1d5130().GetNext(pos, handle, count);

        BSPointerHandleSmartPointer_1d5130 ref(handle);
        if (ref && (ref->formFlags & (TESForm_1d5130::kDeleted | TESForm_1d5130::kDisabled)) == 0) {
            g_taskQueue_1d5130->QueueUpdateDestructibleObject(
                ref.get(),
                static_cast<float>(count) * deltaTime,
                true,
                nullptr);
        } else {
            QDestructibleObjects_1d5130().RemoveAt(handle);
        }
    }
}

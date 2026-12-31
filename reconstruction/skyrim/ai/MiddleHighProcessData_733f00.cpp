// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the sources of the included skyrim/ai/AIProcess_6fc830.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x733f00 MiddleHighProcessData::Function733f00
// CI hash: 0x733f00 ?Function733f00@MiddleHighProcessData@@QEAAXXZ
#include "MiddleHighProcessData_733f00.h"

// Drops the perk entries of the actor, with the lists that hold them.
void MiddleHighProcessData::Function733f00()
{
    if (perkData) {
        // NOTE: original empties each list itself before the delete. For a list with entries this call gives the storage back; the destructors that
        // the delete runs find the lists empty.
        AIPerkData*& data = perkData;
        for (std::uint32_t i = 0; i < kEntryPointCount; ++i) {
            data->at(i).Clear();
        }
        delete perkData;
        perkData = nullptr;
    }
}

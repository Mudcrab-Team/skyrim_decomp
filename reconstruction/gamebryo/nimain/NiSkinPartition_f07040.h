// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header gamebryo/nimain/NiSkinPartition_f06bd0.h for NiSkinPartition.
// NiSkinPartition::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition::SaveBinary_140C7B660: CRASHLOGGER_PDB(59818@2026.10.24)
// TriShapeRawData, rawVertexData, rawIndexData: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiSkinPartition_f06bd0.h"

struct TriShapeRawData
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t*  rawVertexData;  // 00
    std::uint16_t* rawIndexData;   // 08
};
static_assert(sizeof(TriShapeRawData) == 0x10, "TriShapeRawData size");

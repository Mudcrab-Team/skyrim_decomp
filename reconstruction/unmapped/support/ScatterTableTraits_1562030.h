// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ScatterTableTraits_1562030: GUESS(low)
// BSTScatterTable, Rehash, ScatterTableEntry, ScatterTableHeapStorage, ScatterTableIdentityHash: from bscore/BSTScatterTable.h, labelled there
// BSBatchRenderer: CRASHLOGGER_PDB(59818@2026.10.24)
// PassLookupTable, GrowTable: GUESS(low) STANDIN; as a unit in bsshader names them
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The table of 0x1562030: from a 32-bit number to a 32-bit number. A unit in bsshader declares the same table as BSBatchRenderer::PassLookupTable and this function as its GrowTable.
struct ScatterTableTraits_1562030
{
    typedef std::uint32_t KeyType;
    typedef std::uint32_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableIdentityHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

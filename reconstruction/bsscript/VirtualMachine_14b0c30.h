// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included headers also FO4 PDB hints and Fallout 3 sibling sources).
// Code origin: original registration on the shared VM maps; the hash of a name reads the key as HashKey of the merged bscore/BSTScatterTable.h does.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VirtualMachine, RegisterObjectType, a_typeID, a_className, typeInfoLock, typeIDToObjectType, objectTypeToTypeID: from VirtualMachine_14b0e40.h, labelled there
// VMTypeID, NonNullString, BSSpinLockGuard, kScriptGeneralContext, BSTHashMap, do_find, Lookup, GetCRC32, SetAtImpl, NoOpPreviousValueFunctor, a_hash, a_key: from BSTHashMap_14b0e40.h, labelled there
// BSFixedString, operator==: from bscore/BSFixedString.h and bscore/BSFixedString_95fb80.h, labelled there
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// Adapted bodies: GetCRC32 for names, from HashKey of the merged bscore/BSTScatterTable.h (this project).
// context, known, className, guard, name, previousID, previousName: GUESS(low)
#pragma once

#include "bscore/BSFixedString_95fb80.h"
#include "bsscript/BSTHashMap_14ca280.h"
#include "bsscript/VirtualMachine_14b0e40.h"

// Hashes the handle of a pooled string, not its text. The whole key object is read as one number.
inline void GetCRC32(std::uint32_t& a_hash, const BSFixedString& a_key)
{
    GetCRC32(a_hash, reinterpret_cast<const std::uint64_t&>(a_key));
}

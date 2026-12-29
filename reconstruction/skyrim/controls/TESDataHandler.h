// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original declarations; one declaration of the data handler class and its global pointer for the units that include it.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::UnloadCell, TESDataHandler::CreateCellAt, TESDataHandler::IsFormIDCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::NewCell: SYMBOLS(tesv-2013-map); identification at this address is inferred
// TESDataHandler::Function1c2280, dataHandler: GUESS(low)
// TESDataHandler::clearingData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::CreateHazardAtLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_object, a_location, a_interior, a_world, a_forcePersist: GUESS(low); after apObject, aLocation, apInterior, apWorld and abForcePersist of the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_o2.cpp:71
// TESBoundObject, TESObjectREFR, NiPoint3, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;
struct NiPoint3;
template <class T>
class BSPointerHandle;

// Partial stand-in, open R1 work: only the members that the including units use.
class TESDataHandler
{
public:
    std::uint8_t unk000[0xDA5];  // 000
    bool         clearingData;   // DA5

    void UnloadCell(TESObjectCELL* a_cell);
    TESObjectCELL* CreateCellAt(std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_worldSpace, bool a_create);
    TESObjectCELL* NewCell(const char* a_editorID, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world);
    bool Function1c2280();
    bool IsFormIDCreated(std::uint32_t a_formID);
    // Puts a hazard at a place in the world; a unit that defines or calls it includes a header with the handle class.
    BSPointerHandle<TESObjectREFR> CreateHazardAtLocation(TESBoundObject* a_object, const NiPoint3& a_location, TESObjectCELL* a_interior, TESWorldSpace* a_world, bool a_forcePersist);  // compared: 0x1bd590
};
static_assert(offsetof(TESDataHandler, clearingData) == 0xDA5, "TESDataHandler::clearingData offset");

extern TESDataHandler* dataHandler;  // data at 0x219ded8

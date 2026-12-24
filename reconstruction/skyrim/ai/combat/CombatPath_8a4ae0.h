// Source exposure: mixed (the run-time type information of the image; the pinned image listing; the 2013 symbol map and community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// CombatPath_8a4ae0, CombatPath_8bfac0, CombatPath_8d5500: GUESS(low) STANDIN; the run-time type information names them CombatPathT with the generic request of each goal
// CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathBase_8a4ae0, PathState_8a4ae0, SaveObject_8a4ae0, SaveGame, WriteRequest_8a4ae0, a_buffer, a_object, a_request, a_stream, object, request, state, stream, unk00, unk40: GUESS(low) STANDIN
// BSTSmartPointer, CombatPathingRequestGeneric: from CombatPathT_8ea590.h, labelled there
// PathingStreamSaveGame_8f0e30, BSPathingStreamWrite_8f0e30: from CombatPathRequest_8f0e30.h, labelled there
#pragma once

#include "CombatPathRequest_8f0e30.h"

#include <cstddef>
#include <cstdint>

class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyExitWater;
class CombatPathingGoalPolicyFindCover;
class CombatPathingSearchPolicyStandard;

// The part every combat path starts with.
class CombatPathBase_8a4ae0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x8d9cf0

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(CombatPathBase_8a4ae0) == 0x38, "CombatPathBase_8a4ae0 size");

struct PathState_8a4ae0
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x8e44b0
};

// Not reconstructed here; guess: writes a combat object to the save buffer.
void SaveObject_8a4ae0(BGSSaveGameBuffer* a_buffer, void* a_object);  // 0x854fa0

// Writes any kind of request to a pathing stream. It takes the base stream, because the call goes through the vftable.
template <class Request>
inline void WriteRequest_8a4ae0(BSPathingStreamWrite_8f0e30& a_stream, const Request& a_request)
{
    a_stream.DoWritePathingRequest(a_request);
}

// guess: the path whose request looks for CombatPathingGoalPolicyFindHideCover.
class CombatPath_8a4ae0 : public CombatPathBase_8a4ae0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8a4ae0

    BSTSmartPointer<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>> request;  // 38
    void*                object;       // 40
    PathState_8a4ae0     state;        // 48
};

// guess: the path whose request looks for CombatPathingGoalPolicyExitWater.
class CombatPath_8bfac0 : public CombatPathBase_8a4ae0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8bfac0

    BSTSmartPointer<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>> request;  // 38
    std::uint64_t        unk40[3];     // 40
    PathState_8a4ae0     state;        // 58
};

// guess: the path whose request looks for CombatPathingGoalPolicyFindCover.
class CombatPath_8d5500 : public CombatPathBase_8a4ae0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8d5500

    BSTSmartPointer<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>> request;  // 38
    void*                object;       // 40
    PathState_8a4ae0     state;        // 48
};

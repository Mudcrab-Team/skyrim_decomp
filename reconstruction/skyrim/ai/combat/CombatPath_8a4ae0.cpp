// Source exposure: mixed (the run-time type information of the image; the pinned image listing; the 2013 symbol map and community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0x8a4ae0 CombatPath_8a4ae0::SaveGame
// CI hash: 0x8a4ae0 ?SaveGame@CombatPath_8a4ae0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// 0x8bfac0 CombatPath_8bfac0::SaveGame
// CI hash: 0x8bfac0 ?SaveGame@CombatPath_8bfac0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// 0x8d5500 CombatPath_8d5500::SaveGame
// CI hash: 0x8d5500 ?SaveGame@CombatPath_8d5500@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the stream part of each function follows CombatPathRequest_8f0e30::SaveGame (skyrim/ai/combat/CombatPathRequest_8f0e30.cpp).
#include "CombatPath_8a4ae0.h"

// Writes the common part, then the pathing request through a pathing stream, then the held object and the state.
void CombatPath_8a4ae0::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatPathBase_8a4ae0::SaveGame(a_buffer);
    {
        PathingStreamSaveGame_8f0e30 stream(a_buffer);
        WriteRequest_8a4ae0(stream, request);
    }
    SaveObject_8a4ae0(a_buffer, object);
    state.SaveGame(a_buffer);
}

// Writes the common part, then the pathing request through a pathing stream, then the state.
void CombatPath_8bfac0::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatPathBase_8a4ae0::SaveGame(a_buffer);
    {
        PathingStreamSaveGame_8f0e30 stream(a_buffer);
        WriteRequest_8a4ae0(stream, request);
    }
    state.SaveGame(a_buffer);
}

// Writes the same parts as CombatPath_8a4ae0, for a request with another goal.
void CombatPath_8d5500::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatPathBase_8a4ae0::SaveGame(a_buffer);
    {
        PathingStreamSaveGame_8f0e30 stream(a_buffer);
        WriteRequest_8a4ae0(stream, request);
    }
    SaveObject_8a4ae0(a_buffer, object);
    state.SaveGame(a_buffer);
}

// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling sources, community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// 0x61c2f0 Function61c2f0
// Adapted bodies: BGSSaveLoadGlobalData::LoadEffects in the header, after the merged skyrim_shared/saveload/BGSSaveLoadGlobalData_61e460.cpp, which adapts momusdigital/fnv_decomp@2b07cb3e and momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "FreeFunction_61c2f0.h"

// Hands one block of saved global data to the system it belongs to; false when no system takes the block.
bool Function61c2f0(std::uint32_t a_type, BGSLoadGameBuffer* a_buffer)
{
    switch (a_type) {
    case kMiscData:
        LoadMiscData_61c2f0(a_buffer);
        return true;
    case kWorld:
        g_world32303b8->LoadGame(a_buffer);
        return true;
    case kVariables:
        LoadVariables_61c2f0(a_buffer);
        return true;
    case kActorLists:
        g_actorLists219e570->LoadGame(a_buffer);
        return true;
    case kCombat:
        g_combat3254a78->LoadGame(a_buffer);
        return true;
    case kInterface:
        LoadInterface_61c2f0(a_buffer);
        return true;
    case kCreatedObjects:
        g_createdObjects219e588->LoadGame(a_buffer);
        return true;
    case kEffects:
        BGSSaveLoadGlobalData::LoadEffects(a_buffer);
        return true;
    case kNamedValues:
        LoadNamedValues_61c2f0(a_buffer);
        return true;
    case kSky:
        SkyData_61c2f0::GetSingleton()->LoadGame(a_buffer);
        return true;
    case kActorCauses:
        LoadActorCauses_61c2f0(a_buffer);
        return true;
    case kSounds:
        LoadSounds_61c2f0(a_buffer);
        return true;
    case kSkyCells:
        LoadSkyCells_61c2f0(a_buffer);
        return true;
    case kLocations:
        LoadLocations_61c2f0(a_buffer);
        return true;
    case kQuests:
        LoadQuests_61c2f0(a_buffer);
        return true;
    case kStoryTeller:
        g_storyTeller21a36e8->LoadGame(a_buffer);
        return true;
    case kLoader108:
        Load108_61c2f0(a_buffer);
        return true;
    case kFavorites:
        g_favorites3223e50->LoadGame(a_buffer);
        return true;
    case kPlayerInput:
        g_playerInput31a5698->LoadGame(a_buffer);
        return true;
    case kMenuInput:
        g_menuInput31dfd78->LoadGame(a_buffer);
        return true;
    case kMenuTopics:
        g_menuTopics31df408->LoadGame(a_buffer);
        return true;
    case kStoryEvents:
        StoryEvents_61c2f0::GetSingleton()->LoadGame(a_buffer);
        return true;
    case kIngredients:
        LoadIngredients_61c2f0(a_buffer);
        return true;
    case kTemporaryActorData:
        g_actorLists219e570->LoadTemporary(a_buffer);
        return true;
    case kMainLoop:
        g_mainLoop3230530->LoadGame(a_buffer);
        return true;
    case kDispatcher:
        g_dispatcher31df410->LoadGame(a_buffer);
        return true;
    case kTargeting:
        g_targeting31a5720->LoadGame(a_buffer);
        return true;
    case kAnimObjects:
        g_animObjects219e5c8->LoadGame(a_buffer);
        return true;
    case kUnused104:
    case kUnused1001:
        return false;
    default:
        Log_61c2f0(g_unknownTypeText_1908ce0, a_type);
        return false;
    }
}

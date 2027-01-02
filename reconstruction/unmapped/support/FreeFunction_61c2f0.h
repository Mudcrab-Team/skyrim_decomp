// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling sources, community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the effect loader follows the merged skyrim_shared/saveload/BGSSaveLoadGlobalData_61e460.cpp.
// BGSSaveLoadGlobalData::LoadEffects, apLoadGameBuffer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through the included header, which labels the other names it declares
// Function61c2f0, GlobalDataType_61c2f0 and its values, LoadMiscData_61c2f0, LoadNamedValues_61c2f0, LoadVariables_61c2f0, LoadSounds_61c2f0, LoadSkyCells_61c2f0, LoadInterface_61c2f0, LoadActorCauses_61c2f0, LoadLocations_61c2f0, LoadQuests_61c2f0, Load108_61c2f0, LoadIngredients_61c2f0, Log_61c2f0, a_type, a_buffer, a_format: GUESS(low)
// WorldData_61c2f0, ActorLists_61c2f0, CombatData_61c2f0, CreatedObjects_61c2f0, SkyData_61c2f0, StoryTeller_61c2f0, Favorites_61c2f0, PlayerInput_61c2f0, MenuInput_61c2f0, MenuTopics_61c2f0, StoryEvents_61c2f0, MainLoop_61c2f0, Dispatcher_61c2f0, Targeting_61c2f0, AnimObjects_61c2f0, LoadGame, LoadTemporary, GetSingleton, every global named with its address: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveLoadGlobalData_61e460.h"

// The kinds of global data blocks in a saved game.
enum GlobalDataType_61c2f0 : std::uint32_t
{
    kNamedValues = 0,
    kMiscData = 1,
    kWorld = 2,
    kVariables = 3,
    kCreatedObjects = 4,
    kEffects = 5,
    kSky = 6,
    kSounds = 7,
    kSkyCells = 8,
    kActorLists = 100,
    kCombat = 101,
    kInterface = 102,
    kActorCauses = 103,
    kUnused104 = 104,
    kLocations = 105,
    kQuests = 106,
    kStoryTeller = 107,
    kLoader108 = 108,
    kFavorites = 109,
    kPlayerInput = 110,
    kStoryEvents = 111,
    kIngredients = 112,
    kMenuInput = 113,
    kMenuTopics = 114,
    kTemporaryActorData = 1000,
    kUnused1001 = 1001,
    kAnimObjects = 1002,
    kTargeting = 1003,
    kDispatcher = 1004,
    kMainLoop = 1005
};

struct WorldData_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x1a7660
};

struct ActorLists_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);       // callee at 0x786a40
    void LoadTemporary(BGSLoadGameBuffer* a_buffer);  // callee at 0x786f80
};

struct CombatData_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x853c70
};

struct CreatedObjects_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x63ec10
};

struct SkyData_61c2f0
{
    static SkyData_61c2f0* GetSingleton();       // callee at 0x1c7d00
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x417da0
};

struct StoryTeller_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x53b7b0
};

struct Favorites_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x951650
};

struct PlayerInput_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7af9b0
};

struct MenuInput_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x95f920
};

struct MenuTopics_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x5f13d0
};

struct StoryEvents_61c2f0
{
    static StoryEvents_61c2f0* GetSingleton();   // callee at 0x36dc90
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x533880
};

struct MainLoop_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x65ca30
};

struct Dispatcher_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x5508b0
};

struct Targeting_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x809100
};

struct AnimObjects_61c2f0
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7d8da0
};

void LoadNamedValues_61c2f0(BGSLoadGameBuffer* a_buffer);  // callee at 0x6654f0
void LoadMiscData_61c2f0(BGSLoadGameBuffer* a_buffer);     // callee at 0x61d5f0
void LoadVariables_61c2f0(BGSLoadGameBuffer* a_buffer);    // callee at 0x61de80
void LoadInterface_61c2f0(BGSLoadGameBuffer* a_buffer);    // callee at 0x991960
void LoadActorCauses_61c2f0(BGSLoadGameBuffer* a_buffer);  // callee at 0x442610
void LoadSounds_61c2f0(BGSLoadGameBuffer* a_buffer);       // callee at 0x5e9d80
void LoadSkyCells_61c2f0(BGSLoadGameBuffer* a_buffer);     // callee at 0x3119e0
void LoadLocations_61c2f0(BGSLoadGameBuffer* a_buffer);    // callee at 0x29b690
void LoadQuests_61c2f0(BGSLoadGameBuffer* a_buffer);       // callee at 0x3d2c90
void Load108_61c2f0(BGSLoadGameBuffer* a_buffer);          // callee at 0x7d9ca0
void LoadIngredients_61c2f0(BGSLoadGameBuffer* a_buffer);  // callee at 0x14f280
void Log_61c2f0(const char* a_format, ...);                // callee at 0x614100

extern WorldData_61c2f0*      g_world32303b8;           // data at 0x32303b8
extern ActorLists_61c2f0*     g_actorLists219e570;      // data at 0x219e570
extern CombatData_61c2f0*     g_combat3254a78;          // data at 0x3254a78
extern CreatedObjects_61c2f0* g_createdObjects219e588;  // data at 0x219e588
extern StoryTeller_61c2f0*    g_storyTeller21a36e8;     // data at 0x21a36e8
extern Favorites_61c2f0*      g_favorites3223e50;       // data at 0x3223e50
extern PlayerInput_61c2f0*    g_playerInput31a5698;     // data at 0x31a5698
extern MenuInput_61c2f0*      g_menuInput31dfd78;       // data at 0x31dfd78
extern MenuTopics_61c2f0*     g_menuTopics31df408;      // data at 0x31df408
extern MainLoop_61c2f0*       g_mainLoop3230530;        // data at 0x3230530
extern Dispatcher_61c2f0*     g_dispatcher31df410;      // data at 0x31df410
extern Targeting_61c2f0*      g_targeting31a5720;       // data at 0x31a5720
extern AnimObjects_61c2f0*    g_animObjects219e5c8;     // data at 0x219e5c8
extern const char             g_unknownTypeText_1908ce0[];  // data at 0x1908ce0

// Starts the saved image space modifiers again and reads the crossfade times; own body at 0x61e460.
inline void BGSSaveLoadGlobalData::LoadEffects(BGSLoadGameBuffer* apLoadGameBuffer)
{
    std::uint32_t count = apLoadGameBuffer->ReadElementCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        float strength = 0.0f;
        apLoadGameBuffer->LoadDataEndian(&strength, sizeof(strength), sizeof(strength));
        float age = 0.0f;
        apLoadGameBuffer->LoadDataEndian(&age, sizeof(age), sizeof(age));
        std::uint32_t flags = 0;
        apLoadGameBuffer->LoadDataEndian(&flags, sizeof(flags), sizeof(flags));
        std::uint32_t formID = 0;
        apLoadGameBuffer->ReadFormID(formID);
        TESImageSpaceModifier* modifier = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(formID));
        if (modifier) {
            ImageSpaceModifierInstanceForm* instance = ImageSpaceModifierInstanceForm::Trigger(modifier, strength, nullptr);
            if (instance) {
                instance->age = g_updateTime219e5f0 - age;
                instance->flags = flags;
                if (flags & ImageSpaceModifierInstance::kNextCrossfade) {
                    g_nextCrossfadeInstance = instance;
                }
                if (flags & ImageSpaceModifierInstance::kCrossfade) {
                    g_crossfadeInstance = instance;
                }
            }
        }
    }
    apLoadGameBuffer->LoadDataEndian(&g_crossfadeElapsed, sizeof(g_crossfadeElapsed), sizeof(g_crossfadeElapsed));
    apLoadGameBuffer->LoadDataEndian(&g_crossfadeDuration, sizeof(g_crossfadeDuration), sizeof(g_crossfadeDuration));
}

// Loads one block of global data from a saved game.
bool Function61c2f0(std::uint32_t a_type, BGSLoadGameBuffer* a_buffer);  // compared: 0x61c2f0

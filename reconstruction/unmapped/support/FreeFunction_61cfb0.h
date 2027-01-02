// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations; merged units of this project; through them, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing. Adapted bodies: ClearImageSpaceModifiers_61cfb0 has the walk of the merged skyrim_shared/world/FreeFunction_61e5d0.cpp, whose list and counted pointer it uses (names from momusdigital/fnv_decomp@2b07cb3e, CC0-1.0, as that header says); AddGlobals follows the helper of the merged unmapped/support/FreeFunction_61e230.cpp.
// FileTable, FileTable::Add: from FileTable_1fb790.h, labelled there
// BGSLoadGameBuffer, BGSSaveLoadGame, TESDataHandler, Calendar, Sky, ProcessLists, PlayerControls, MenuControls, MenuTopicManager, MagicFavorites, BGSStoryTeller, BGSStoryEventManager, VATS, SkyrimVM, Main, TESForm, GetSingleton, constructedForms: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, with the methods named as in the merged units of the callees
// Function61cfb0, GlobalData_61cfb0 and its values, FormArray_61cfb0, FormIterator_61cfb0, Combat_61cfb0, Interface_61cfb0, Holder_61cfb0, Object_61cfb0, SharedAnimations_61cfb0, ClearImageSpaceModifiers_61cfb0, AddGlobals, RevertTES1a7dc0, LogLoadGameError614100, kRevertContext_61cfb0, Function*, Revert, ResetAll, SetRawDaysPassed, SetMagicTimeSlowdown, begin, end, item, globals, g_*, unk*, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/world/FreeFunction_61e5d0.h"
#include "FileTable_1fb790.h"

// The kinds of data that a saved game holds outside of its forms. The names are guesses from what is reset for each.
enum GlobalData_61cfb0 : std::uint32_t
{
    kStatistics = 0,
    kPlayerLocation = 1,
    kWorld = 2,
    kGlobalVariables = 3,
    kCreatedObjects = 4,
    kImageSpaceEffects = 5,
    kSky = 6,
    kAudio = 7,
    kSkyCells = 8,
    kProcessLists = 100,
    kCombat = 101,
    kInterface = 102,
    kType103 = 103,
    kType104 = 104,
    kLocations = 105,
    kType106 = 106,
    kStoryTeller = 107,
    kType108 = 108,
    kMagicFavorites = 109,
    kPlayerControls = 110,
    kStoryEvents = 111,
    kIngredients = 112,
    kMenuControls = 113,
    kMenuTopics = 114,
    kTemporaryEffects = 1000,
    kScripts = 1001,
    kType1002 = 1002,
    kTimeSlowdown = 1003,
    kSharedAnimations = 1004,
    kMain = 1005
};

// The allocation context while the forms are entered again.
constexpr std::uint32_t kRevertContext_61cfb0 = 0x5B;

class BGSLoadGameBuffer
{
public:
    void Function9919b0();  // callee at 0x9919b0
};

class BGSSaveLoadGame
{
public:
    std::uint64_t unk000[0x31];      // 000
    FileTable     constructedForms;  // 188
};
static_assert(offsetof(BGSSaveLoadGame, constructedForms) == 0x188, "BGSSaveLoadGame::constructedForms offset");

// A place in an array of forms. The comparison takes the other place by value.
class FormIterator_61cfb0
{
public:
    explicit FormIterator_61cfb0(TESForm** a_item) : item(a_item) {}
    FormIterator_61cfb0(const FormIterator_61cfb0& a_other) : item(a_other.item) {}
    ~FormIterator_61cfb0() {}

    TESForm* operator*() const { return *item; }
    FormIterator_61cfb0& operator++()
    {
        ++item;
        return *this;
    }
    bool operator!=(FormIterator_61cfb0 a_other) const { return item != a_other.item; }

    TESForm** item;  // 00
};

// An engine array of forms.
struct FormArray_61cfb0
{
    FormIterator_61cfb0 begin() const { return FormIterator_61cfb0(size == 0 ? nullptr : data); }
    FormIterator_61cfb0 end() const
    {
        if (size == 0) {
            return FormIterator_61cfb0(nullptr);
        }
        TESForm** const first = data;
        return FormIterator_61cfb0(first + size);
    }

    TESForm**     data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class TESDataHandler
{
public:
    std::uint64_t    unk000[0x1D];  // 000
    FormArray_61cfb0 globals;       // 0E8
};
static_assert(offsetof(TESDataHandler, globals) == 0xE8, "TESDataHandler::globals offset");

class Calendar
{
public:
    void SetRawDaysPassed();  // callee at 0x646bb0
};

class Sky
{
public:
    static Sky* GetSingleton();  // callee at 0x1c7d00

    void Function4182a0(BGSLoadGameBuffer* a_buffer);  // callee at 0x4182a0
};

class ProcessLists
{
public:
    void Revert(BGSLoadGameBuffer* a_buffer);          // callee at 0x786c50
    void Function787750(BGSLoadGameBuffer* a_buffer);  // callee at 0x787750
};

class Combat_61cfb0
{
public:
    void Function854120(BGSLoadGameBuffer* a_buffer);  // callee at 0x854120
};

class Interface_61cfb0
{
public:
    void Functiona66f90(BGSLoadGameBuffer* a_buffer);  // callee at 0xa66f90
};

class Object_61cfb0
{
public:
    void Function7c5a60();  // callee at 0x7c5a60
};

class BGSStoryTeller
{
public:
    void Function53baf0(BGSLoadGameBuffer* a_buffer);  // callee at 0x53baf0
};

class MagicFavorites
{
public:
    void Function951830(BGSLoadGameBuffer* a_buffer);  // callee at 0x951830
};

class PlayerControls
{
public:
    void Function7afcb0(BGSLoadGameBuffer* a_buffer);  // callee at 0x7afcb0
};

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    void Function533990(BGSLoadGameBuffer* a_buffer);  // callee at 0x533990
};

class MenuControls
{
public:
    void Revert(BGSLoadGameBuffer* a_buffer);  // callee at 0x95f9a0
};

class MenuTopicManager
{
public:
    void Revert(BGSLoadGameBuffer* a_buffer);  // callee at 0x5f14b0
};

class SkyrimVM
{
public:
    void Function9e1ca0();  // callee at 0x9e1ca0
};

class Holder_61cfb0
{
public:
    void Function7d8420();  // callee at 0x7d8420
};

class VATS
{
public:
    void SetMagicTimeSlowdown(float a_magicTimeSlowdown, float a_playerMagicTimeSlowdown);  // callee at 0x808210
};

class SharedAnimations_61cfb0
{
public:
    void ResetAll();  // callee at 0x550c40
};

class Main
{
public:
    void Function65ca40(BGSLoadGameBuffer* a_buffer);  // callee at 0x65ca40
};

extern BGSSaveLoadGame*         g_saveLoadGame3223e18;      // data at 0x3223e18
extern TESDataHandler*          g_dataHandler219ded8;       // data at 0x219ded8
extern Calendar*                g_calendar21a05d0;          // data at 0x21a05d0
extern ProcessLists*            g_processLists219e570;      // data at 0x219e570
extern Combat_61cfb0*           g_combat3254a78;            // data at 0x3254a78
extern Interface_61cfb0*        g_interface32113e8;         // data at 0x32113e8
extern Object_61cfb0*           g_object3250828;            // data at 0x3250828
extern BGSStoryTeller*          g_storyTeller21a36e8;       // data at 0x21a36e8
extern MagicFavorites*          g_magicFavorites3223e50;    // data at 0x3223e50
extern PlayerControls*          g_playerControls31a5698;    // data at 0x31a5698
extern MenuControls*            g_menuControls31dfd78;      // data at 0x31dfd78
extern MenuTopicManager*        g_menuTopicManager31df408;  // data at 0x31df408
extern SkyrimVM*                g_skyrimVM21a36e0;          // data at 0x21a36e0
extern Holder_61cfb0*           g_holder219e5c8;            // data at 0x219e5c8
extern VATS*                    g_vats31a5720;              // data at 0x31a5720
extern SharedAnimations_61cfb0* g_sharedAnimations31df410;  // data at 0x31df410
extern Main*                    g_main3230530;              // data at 0x3230530

extern const char g_unknownGlobalDataType_1908d78[];  // data at 0x1908d78

void RevertTES1a7dc0(TES* a_tes, BGSLoadGameBuffer* a_buffer);  // callee at 0x1a7dc0
void Function665460();                                          // callee at 0x665460
void Function4429a0(BGSLoadGameBuffer* a_buffer);               // callee at 0x4429a0
void Function5e9e30(BGSLoadGameBuffer* a_buffer);               // callee at 0x5e9e30
void Function29b780(BGSLoadGameBuffer* a_buffer);               // callee at 0x29b780
void Function3d2d10(BGSLoadGameBuffer* a_buffer);               // callee at 0x3d2d10
void Function14f320(BGSLoadGameBuffer* a_buffer);               // callee at 0x14f320
void LogLoadGameError614100(const char* a_format, ...);         // callee at 0x614100

// Adds every global variable to the table. The merged 0x61e230 has the same helper.
inline void AddGlobals(FileTable* a_table)
{
    // The helper takes any table, so it asks for one first.
    if (a_table) {
        const FormArray_61cfb0& globals = g_dataHandler219ded8->globals;
        for (FormIterator_61cfb0 form = globals.begin(); form != globals.end(); ++form) {
            a_table->Add(*form, 0);
        }
    }
}

// Takes the image space modifiers out of a list; one with the flag stays and only loses its strength.
inline void ClearImageSpaceModifiers_61cfb0(BSSimpleList<NiPointer<ImageSpaceModifierInstance>>* a_list)
{
    auto* node = a_list;
    while (node) {
        ImageSpaceModifierInstance* const instance = node->m_item.get();
        if (instance) {
            if ((instance->flags & kInstanceFlag1) == 0) {
                node->Remove(NiPointer<ImageSpaceModifierInstance>(instance));
                continue;
            }
            instance->strength = 0.0f;
        }
        node = node->m_pkNext;
    }
}

bool Function61cfb0(std::uint32_t a_type, BGSLoadGameBuffer* a_buffer, bool a_resetGlobals);  // compared: 0x61cfb0

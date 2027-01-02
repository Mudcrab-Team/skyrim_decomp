// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling sources and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lookup by name follows the merged bsscript/ConsoleFunc_374a30.h, and the scene classes come from the included headers.
// BSShaderProperty, BSTriShape, NiTimeController, NiControllerManager, NiControllerSequence, GetSequenceByName, Activate, SetMaterial, AttachChild, Demand, ArgsType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// Function97c4b0, SkyMenu_97c4b0, StarSlot_97c4b0, ModelEntry_97c4b0, SequenceMap_97c4b0, SequenceKey_97c4b0, ImageSpaceEffect_97c4b0, UI3DSceneManager_97c4b0, ModelArgs_97c4b0, Demand_97c4b0, GetCRC32_97c4b0, BSsprintf_97c4b0, Lookup, Function97bd30, AddEffect, PlayEffect_97c4b0, FinishTransition_97c4b0: GUESS(low)
// model, sky, firstModel, secondModel, stars, starCount, sequences and other members, every SlotNN, unkNN, kSceneRoot_97c4b0, a_ parameter and global named with its address: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

class BSShaderMaterial;

class BSShaderProperty : public NiObjectNET
{
public:
    virtual void Slot25();                // 25
    virtual void Slot26();                // 26
    virtual void Slot27();                // 27
    virtual void Slot28();                // 28
    virtual void Slot29();                // 29
    virtual void Slot2A();                // 2A
    virtual void Slot2B();                // 2B
    virtual void Slot2C();                // 2C
    virtual void Slot2D();                // 2D
    virtual void Slot2E();                // 2E
    virtual void Slot2F();                // 2F
    virtual void Slot30();                // 30
    virtual void Slot31(float a_amount);  // 31

    void SetMaterial(BSShaderMaterial* a_material, bool a_makeOwn);  // callee at 0x14e8000

    std::uint64_t     unk30[9];  // 30
    BSShaderMaterial* material;  // 78
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

class BSTriShape : public NiAVObject
{
public:
    std::uint64_t               unk110[3];       // 110
    NiPointer<BSShaderProperty> shaderProperty;  // 128
};
static_assert(offsetof(BSTriShape, shaderProperty) == 0x128, "BSTriShape::shaderProperty offset");

class NiControllerSequence : public NiObject
{
public:
    bool Activate(std::uint8_t a_priority, bool a_startOver, float a_weight, float a_easeInTime, NiControllerSequence* a_partner, bool a_transition);  // callee at 0xf57d50
};

class NiTimeController : public NiObject
{
public:
    std::uint64_t     unk10[6];  // 10
    NiTimeController* next;      // 40
};
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");

// A pooled string of its own type over the same storage; its implicit destructor is at 0x1c69f0.
class SequenceKey_97c4b0 : public BSFixedString
{
public:
    SequenceKey_97c4b0(const BSFixedString& a_name);  // callee at 0xeb1040
};

void GetCRC32_97c4b0(std::uint32_t& a_hash, const void* a_key);  // callee at 0xce25f0

// The sequences of a manager by name.
struct SequenceMap_97c4b0
{
    struct Entry
    {
        SequenceKey_97c4b0    key;    // 00
        NiControllerSequence* value;  // 08
        Entry*                next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");


    // Gives the value of the key, when there is one.
    bool Lookup(const SequenceKey_97c4b0& a_key, NiControllerSequence*& a_out) const
    {
        std::uint32_t hash;
        GetCRC32_97c4b0(hash, a_key.value);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.value == a_key.value) {
                        a_out = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }
    std::uint32_t unk00[3];  // 00
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    const Entry*  sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};

class NiControllerManager : public NiTimeController
{
public:
    // Gives the sequence of the given name, or null.
    void GetSequenceByName(const BSFixedString& a_name, NiControllerSequence*& a_sequence) const
    {
        a_sequence = nullptr;
        const SequenceKey_97c4b0 key(a_name);
        stringMap.Lookup(key, a_sequence);
    }

    std::uint64_t      unk48[5];   // 48
    SequenceMap_97c4b0 stringMap;  // 70
};
static_assert(offsetof(NiControllerManager, stringMap) == 0x70, "NiControllerManager::stringMap offset");

// A running image space effect.
class ImageSpaceEffect_97c4b0 : public NiObject
{
};

class UI3DSceneManager_97c4b0
{
public:
    void AttachChild(NiAVObject* a_child, std::int32_t a_index);         // callee at 0x98aae0
    void AddEffect(const NiPointer<ImageSpaceEffect_97c4b0>& a_effect);  // callee at 0x98b320
};

// A model in the model database.
struct ModelEntry_97c4b0
{
    std::uint64_t unk00[5];  // 00
    NiPointer<NiNode> data;  // 28
};

// One star of the sky and how it is drawn.
struct StarSlot_97c4b0
{
    BSShaderProperty* property;  // 0
    std::uint64_t     unk8;      // 8
};

// The menu that shows a sky with stars. Partial view.
class SkyMenu_97c4b0
{
public:
    void Function97bd30();  // callee at 0x97bd30

    std::uint64_t                      unk000[0xD];       // 000
    ModelEntry_97c4b0*                 model;             // 068
    std::uint64_t                      unk070[2];         // 070
    NiPointer<NiNode>                  sky;               // 080
    NiPointer<NiNode>                  firstModel;        // 088
    NiPointer<NiNode>                  secondModel;       // 090
    StarSlot_97c4b0                    stars[31];         // 098
    std::uint64_t                      unk288;            // 288
    NiPointer<NiControllerSequence>    firstSequence;     // 290
    NiPointer<NiControllerSequence>    secondSequence;    // 298
    NiPointer<NiControllerSequence>    thirdSequence;     // 2A0
    NiPointer<NiControllerManager>     manager;           // 2A8
    NiPointer<ImageSpaceEffect_97c4b0> effect;            // 2B0
    std::uint64_t                      unk2B8[0xB];       // 2B8
    std::uint32_t                      starCount;         // 310
    std::uint8_t                       unk314[0xF];       // 314
    bool                               unk323;            // 323
};
static_assert(offsetof(SkyMenu_97c4b0, firstSequence) == 0x290, "firstSequence offset");
static_assert(offsetof(SkyMenu_97c4b0, effect) == 0x2B0, "effect offset");
static_assert(offsetof(SkyMenu_97c4b0, starCount) == 0x310, "starCount offset");
static_assert(offsetof(SkyMenu_97c4b0, unk323) == 0x323, "unk323 offset");

// How a model is loaded.
struct ModelArgs_97c4b0
{
    std::uint32_t lodMult{ 0 };         // 0
    std::uint32_t textureLevel{ 3 };    // 4
    bool          unk8{ true };         // 8
    bool          unk9{ false };        // 9
    bool          unkA{ true };         // A
    bool          postProcess{ true };  // B
};

std::uint32_t            Demand_97c4b0(const char* a_path, NiPointer<NiNode>& a_model, const ModelArgs_97c4b0& a_args);  // callee at 0xfc92c0
ImageSpaceEffect_97c4b0* PlayEffect_97c4b0(const BSFixedString& a_name);                                                 // callee at 0x2a37d0
int                      BSsprintf_97c4b0(char* a_buffer, std::size_t a_size, const char* a_format, ...);                // callee at 0x118990
void                     FinishTransition_97c4b0();                                                                      // callee at 0x63bf70

extern UI3DSceneManager_97c4b0* g_uiSceneManager3230a00;     // data at 0x3230a00
extern const NiPoint3           g_skyPosition331c458;        // data at 0x331c458
extern const char               g_starNameFormat_1980698[];  // data at 0x1980698
extern const BSFixedString      g_sequenceName32589f8;       // data at 0x32589f8
extern const BSFixedString      g_sequenceName3258a00;       // data at 0x3258a00
extern const BSFixedString      g_sequenceName3258a08;       // data at 0x3258a08
extern const BSFixedString      g_effectName3258a10;         // data at 0x3258a10
extern const char*              g_modelPath20bb928;          // data at 0x20bb928
extern const char*              g_modelPath20bb930;          // data at 0x20bb930
extern float                    g_modelScale20adb80;         // data at 0x20adb80
extern const float              g_sequenceWeight1b5be28;     // data at 0x1b5be28, the number one

// Sets up the scene of the menu.
void Function97c4b0(SkyMenu_97c4b0* a_menu);  // compared: 0x97c4b0

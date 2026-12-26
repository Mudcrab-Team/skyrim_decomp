// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_c_f4_mnipoint3.cpp:247 resembles BSTerrainEffect::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PlayTerrainEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, BSTerrainEffect, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/GameFunctions_3678f0.h
// BSTerrainEffect::~BSTerrainEffect, BSTerrainEffect::SetupTerrainEffect, a_modelName, a_handle, a_collisionFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor in slot 0x00 and SetupTerrainEffect in slot 0x36 (RE/B/BSTerrainEffect.h, RE/B/BSTempEffect.h); the handle reference is const here so the handle the caller builds in the call can bind to it, where CommonLibSSE-NG declares it non-const
// BSTerrainEffect::BSTerrainEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the constructor at 0x4b6ec0
// BSTerrainEffect::operator new, a_size: GUESS(low); the object comes from the game heap, as in the merged unit bsscript/Script_3436e0.h
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// ObjectRefHandle, ObjectRefHandle::handle, g_invalidHandle219e55c: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name, the handle value and the shared empty handle, spelled as in the merged unit bsscript/GameFunctions_3678f0.h
// ProcessLists::Function784ad0, a_effect: GUESS(low); the call the merged unit skyrim_shared/sky/Sky_4181d0.h makes on the same global with a new effect; presumably starts tracking the effect
// g_processLists219e570: GUESS(low); the process lists pointer, as named in the merged unit bsscript/ConsoleFunctions_370d70.h
// g_format1842360, g_format18423b0: GUESS(low); the messages for an effect that could not be set up and for a missing reference
// modelName, parsed, effect, handle: GUESS(low)
// g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// BSTempEffect, BSTEventSink, PositionPlayerEvent, NiPointer, NiPoint3, NiQuaternion, NiAVObject, bhkWorld, TESObjectCELL, _ptr, x, y, z, w: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, unkAC, lifetime, cell, age, initialized, effectID, orientation, location, effectModel, physicsWorld, collisionFilter, followNode, unk54: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSTempEffect.h, RE/B/BSTerrainEffect.h
// terrainAdjustments, dynamicAdjustments, modelID, target, dir: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelID, file, ext, BSTempEffect::Slot01 to BSTempEffect::Slot35, unk0C, unk14, unk2C: GUESS(low)
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray_73c7e0.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

extern const std::uint32_t g_invalidHandle219e55c;

class ObjectRefHandle
{
public:
    // Starts as the shared empty handle.
    ObjectRefHandle() : handle(g_invalidHandle219e55c) {}

    std::uint32_t handle;  // 00
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();  // compared callee: 0x2f60c0
};

class NiAVObject;
class TESObjectCELL;
class bhkWorld;
struct PositionPlayerEvent;

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiQuaternion
{
public:
    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

// A counted pointer.
template <class T>
class NiPointer
{
public:
    T* _ptr;  // 00
};

// Names a model file.
struct ModelID
{
    std::uint32_t file;  // 0
    std::uint32_t ext;   // 4
    std::uint32_t dir;   // 8
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// An effect that lives for a limited time.
class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35();

    std::uint32_t  _refCount;    // 08
    std::uint32_t  unk0C;        // 0C
    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTerrainEffect :
    public BSTempEffect,                      // 00
    public BSTEventSink<PositionPlayerEvent>  // 30
{
public:
    // Takes the object from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSTerrainEffect();  // compared callee: 0x4b6ec0

    ~BSTerrainEffect() override;  // 00
    virtual bool SetupTerrainEffect(const char* a_modelName, const ObjectRefHandle& a_handle, std::uint32_t a_collisionFilter);  // 36

    NiQuaternion          orientation;         // 38
    NiPoint3              location;            // 48
    std::uint32_t         unk54;               // 54
    BSTArray<void*>       terrainAdjustments;  // 58
    BSTArray<void*>       dynamicAdjustments;  // 70
    NiPointer<NiAVObject> effectModel;         // 88
    ModelID               modelID;             // 90
    ObjectRefHandle       target;              // 9C
    NiPointer<bhkWorld>   physicsWorld;        // A0
    std::uint32_t         collisionFilter;     // A8
    std::uint32_t         unkAC;               // AC
    NiPointer<NiAVObject> followNode;          // B0
};
static_assert(offsetof(BSTerrainEffect, target) == 0x9C, "BSTerrainEffect::target offset");
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");

class ProcessLists
{
public:
    void Function784ad0(BSTerrainEffect* a_effect);  // compared callee: 0x784ad0
};

extern ProcessLists* g_processLists219e570;
extern ConsoleLog*   g_31dfb70;
extern const char    g_format1842360[];
extern const char    g_format18423b0[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool PlayTerrainEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);
};

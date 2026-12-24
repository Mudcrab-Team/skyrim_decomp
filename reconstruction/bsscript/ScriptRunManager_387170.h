// Source exposure: mixed (sibling source momusdigital/f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body cited below, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_7_o2.cpp:552
// Script, TESObjectREFR, ScriptLocals, InitActionList, currentContainer, currentObject, currentVars, currentInfo, runningScript, scriptError, expressionError, depth, ifFlags, failed, scriptRunner, currentRunner: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// operator new, a_size, a_script, a_owner, a_locals, ScriptRunManager_387170, ScriptRunner_387170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"

class Script;
class ScriptLocals;
class TESObject;
class TESObjectREFR;
class TESTopicInfo;

// The merged ScriptRunner has only its size; this view names the state that a new runner clears.
class ScriptRunner_387170
{
public:
    // Starts with no script and no error.
    ScriptRunner_387170()
    {
        expressionError = 0;
        depth = 0;
        scriptError = 0;
        std::memset(ifFlags, 0, sizeof(ifFlags));
        currentContainer = nullptr;
        currentObject = nullptr;
        currentVars = nullptr;
        currentInfo = nullptr;
        runningScript = nullptr;
        failed = false;
    }

    // Runners live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bool InitActionList(Script* a_script, TESObjectREFR* a_owner, ScriptLocals* a_locals);  // callee at 0x385e90, declared only
    void Endian(Script* a_script);                                                           // callee at 0x3860e0, declared only

    TESObjectREFR* currentContainer;  // 00
    TESObject*     currentObject;     // 08
    ScriptLocals*  currentVars;       // 10
    TESTopicInfo*  currentInfo;       // 18
    Script*        runningScript;     // 20
    std::int32_t   scriptError;       // 28
    std::int32_t   expressionError;   // 2C
    std::int32_t   depth;             // 30
    std::int32_t   ifFlags[10];       // 34
    bool           failed;            // 5C
};
static_assert(offsetof(ScriptRunner_387170, failed) == 0x5C, "ScriptRunner::failed offset");
static_assert(sizeof(ScriptRunner_387170) == 0x60, "ScriptRunner size");

// The merged ScriptRunManager declares only its destructor.
class ScriptRunManager_387170
{
public:
    bool InitActionList(Script* a_script, TESObjectREFR* a_owner, ScriptLocals* a_locals);  // compared: 0x387170

    ScriptRunner_387170* scriptRunner;   // 00
    ScriptRunner_387170* currentRunner;  // 08
};

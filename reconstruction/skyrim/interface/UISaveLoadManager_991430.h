// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// UISaveLoadManager_991430, UISaveLoadManager_991430::LoadSave, a_owner, a_callArgs, slot, index, count, entry: STANDIN GUESS(low); the owner is not identified
// ScriptValue_991430, ScriptValue_991430::GetNumber, ScriptValue_991430::objectInterface, ScriptValue_991430::type, ScriptValue_991430::value, CallArgs_991430, CallArgs_991430::responseID, CallArgs_991430::handler, CallArgs_991430::movieView, CallArgs_991430::args, CallArgs_991430::numArgs: STANDIN GUESS(low); the layouts of GFxValue and FxDelegateArgs in CommonLibSSE-NG (MIT)
// SaveEntry_991430, SaveEntry_991430::Load_6145c0, SaveList_991430, SaveList_991430::data, SaveList_991430::unk08, SaveList_991430::size, SaveLoadManager_991430, SaveLoadManager_991430::RequestSave_6227f0, SaveLoadManager_991430::GetSaves_6239f0, g_saveLoadManager_3223e60, a_device, a_flags, a_name, kNewSaveDevice_991430: STANDIN GUESS(low); the list is read as in the merged unit skyrim/interface/UISaveLoadManager_990190.h
#pragma once

#include <cstddef>
#include <cstdint>

struct ScriptValue_991430
{
    double GetNumber() const { return value; }

    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    double        value;            // 10
};
static_assert(sizeof(ScriptValue_991430) == 0x18, "ScriptValue_991430 size");

struct CallArgs_991430
{
    ScriptValue_991430        responseID;  // 00
    void*                     handler;     // 18
    void*                     movieView;   // 20
    const ScriptValue_991430* args;        // 28
    std::uint32_t             numArgs;     // 30
};
static_assert(offsetof(CallArgs_991430, args) == 0x28, "CallArgs_991430::args offset");

class SaveEntry_991430
{
public:
    void Load_6145c0();  // compared callee: 0x6145c0
};

struct SaveList_991430
{
    SaveEntry_991430** data;   // 00
    std::uint64_t      unk08;  // 08
    std::uint32_t      size;   // 10
};
static_assert(offsetof(SaveList_991430, size) == 0x10, "SaveList_991430::size offset");

class SaveLoadManager_991430
{
public:
    bool RequestSave_6227f0(std::int32_t a_device, std::uint32_t a_flags, const char* a_name);  // compared callee: 0x6227f0
    SaveList_991430* GetSaves_6239f0();                                                        // compared callee: 0x6239f0
};

extern SaveLoadManager_991430* g_saveLoadManager_3223e60;

constexpr std::int32_t kNewSaveDevice_991430 = 2;

class UISaveLoadManager_991430
{
public:
    // Script callback; the first parameter is the caller's object, which the body never reads.
    static void LoadSave(void* a_owner, const CallArgs_991430& a_callArgs);  // compared: 0x991430
};

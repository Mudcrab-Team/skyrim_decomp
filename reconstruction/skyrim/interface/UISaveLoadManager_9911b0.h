// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// UISaveLoadManager_9911b0, UISaveLoadManager_9911b0::SelectSave, UISaveLoadManager_9911b0::unk00, UISaveLoadManager_9911b0::saveName, UISaveLoadManager_9911b0::unk38, UISaveLoadManager_9911b0::menuName, UISaveLoadManager_9911b0::unk50, UISaveLoadManager_9911b0::pending, UISaveLoadManager_9911b0::selectMode, g_uiSaveLoadManager_31e0140, a_owner, a_callArgs, slot, manager, args, mode: STANDIN GUESS(low); a partial view of the manager
// ScriptValue_9911b0, ScriptValue_9911b0::GetNumber, ScriptValue_9911b0::objectInterface, ScriptValue_9911b0::type, ScriptValue_9911b0::value, CallArgs_9911b0, CallArgs_9911b0::responseID, CallArgs_9911b0::handler, CallArgs_9911b0::movieView, CallArgs_9911b0::args, CallArgs_9911b0::numArgs: STANDIN GUESS(low); the layouts of GFxValue and FxDelegateArgs in CommonLibSSE-NG (MIT)
// SaveName_9911b0, SaveName_9911b0::Assign_5759c0, SaveName_9911b0::unk00, a_value, MenuName_9911b0, MenuName_9911b0::data, SendMenuMessage_116ec00, a_menu, a_arg2, a_type, SaveSlot_9911b0, SaveSlot_9911b0::first, SaveSlot_9911b0::second, a_first, a_second: STANDIN GUESS(low)
// SaveLoadManager_9911b0, SaveLoadManager_9911b0::SelectSlot_6245d0, g_saveLoadManager_3223e60, a_slot, SaveDataUtility_9911b0, SaveDataUtility_9911b0::IsReady_159aca0, GetSaveDataUtility_159a8d0, kMessageType_9911b0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScriptValue_9911b0
{
    double GetNumber() const { return value; }

    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    double        value;            // 10
};
static_assert(sizeof(ScriptValue_9911b0) == 0x18, "ScriptValue_9911b0 size");

struct CallArgs_9911b0
{
    ScriptValue_9911b0        responseID;  // 00
    void*                     handler;     // 18
    void*                     movieView;   // 20
    const ScriptValue_9911b0* args;        // 28
    std::uint32_t             numArgs;     // 30
};
static_assert(offsetof(CallArgs_9911b0, args) == 0x28, "CallArgs_9911b0::args offset");

struct SaveName_9911b0
{
    void Assign_5759c0(const ScriptValue_9911b0& a_value);  // compared callee: 0x5759c0

    std::uint8_t unk00[0x18];  // 00
};

struct MenuName_9911b0
{
    const char* data;  // 00
};

// Sends a message of the given type to the named menu.
void SendMenuMessage_116ec00(const MenuName_9911b0& a_menu, std::uint32_t a_arg2, std::uint32_t a_type);  // compared callee: 0x116ec00

struct SaveSlot_9911b0
{
    SaveSlot_9911b0(std::uint32_t a_first, std::uint32_t a_second) : first(a_first), second(a_second) {}

    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};

class SaveLoadManager_9911b0
{
public:
    void SelectSlot_6245d0(const SaveSlot_9911b0* a_slot);  // compared callee: 0x6245d0
};

extern SaveLoadManager_9911b0* g_saveLoadManager_3223e60;

class SaveDataUtility_9911b0
{
public:
    bool IsReady_159aca0();  // compared callee: 0x159aca0
};

SaveDataUtility_9911b0* GetSaveDataUtility_159a8d0();  // compared callee: 0x159a8d0

constexpr std::uint32_t kMessageType_9911b0 = 3;

class UISaveLoadManager_9911b0
{
public:
    // Script callback; the first parameter is the caller's object, which the body never reads.
    static void SelectSave(void* a_owner, const CallArgs_9911b0& a_callArgs);  // compared: 0x9911b0

    std::uint8_t    unk00[0x30];  // 00
    SaveName_9911b0 saveName;     // 30
    MenuName_9911b0 menuName;     // 48
    std::uint8_t    unk50[0x8];   // 50
    void*           pending;      // 58
    std::uint8_t    selectMode;   // 60
};
static_assert(offsetof(UISaveLoadManager_9911b0, menuName) == 0x48, "UISaveLoadManager_9911b0::menuName offset");
static_assert(offsetof(UISaveLoadManager_9911b0, pending) == 0x58, "UISaveLoadManager_9911b0::pending offset");
static_assert(offsetof(UISaveLoadManager_9911b0, selectMode) == 0x60, "UISaveLoadManager_9911b0::selectMode offset");

extern UISaveLoadManager_9911b0* g_uiSaveLoadManager_31e0140;

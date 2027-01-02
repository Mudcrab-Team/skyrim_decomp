// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateConsoleData_378e80 follows CreateMessageData_606ec0 in skyrim/interface/IMessageBoxCallback_606ec0.h and Function90a680 in unmapped/support/FreeFunction_90a680.cpp of this project
// TESForm_378e80, SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, Script::ParseParameters, TESObjectREFR, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, kUpdate, IUIMessageData, BSResourceNiBinaryStream, ConsoleLog: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, TESForm_378e80 stands for TESForm
// ConsoleFunctions, ConsoleFunctions::Function378e80, ConsoleData, CreateConsoleData_378e80, BSsprintf, Function90a8c0, ConsoleLog::Function90f1b0, g_consoleLog31dfb70, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_emptyFileMsg1841ce8, g_extension17f709c, g_dataFormat1841d08, g_openFailedMsg1841d18, absoluteCurrentPos, readFn, writeFn, stream, buffer, streamPos, flags, file, pickRef, type, good, factory, entry, data, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr, a_path, a_write, a_unk3, a_size, a_ptr, a_fmt, a_buffer, a_format, a_name, a_menuName, a_type, a_msg, unk00, unk08, unk0A, unk0C, unk10, unk1C, unk30: GUESS(low)
// MemoryManager, BSHandleRefObject, BSPointerHandle, GetHandle, FactoryManager_90a680, Creator_90a680, InterfaceStrings_90a680, g_interfaceStrings_90a680: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "unmapped/support/FreeFunction_90a680.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// Memory comes from the game's own heap and goes back to it.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete(void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class TESForm_378e80
{
public:
    virtual ~TESForm_378e80();        // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_378e80) == 0x20, "TESForm_378e80 size");

class TESObjectREFR : public TESForm_378e80, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
        TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, ...);  // callee at 0x344ca0
};

class ConsoleLog
{
public:
    std::int32_t Function90f1b0(const char* a_fmt, ...);  // callee at 0x90f1b0
};

extern ConsoleLog* g_consoleLog31dfb70;  // data at 0x31dfb70

class BSResourceNiBinaryStream
{
public:
    BSResourceNiBinaryStream(const char* a_path, bool a_write, bool a_unk3);  // callee at 0xf011e0
    virtual ~BSResourceNiBinaryStream();                                      // 00
    virtual bool good() const;                                                // 01

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    void*         readFn;              // 10
    void*         writeFn;             // 18
    void*         stream;              // 20
    void*         buffer;              // 28
    std::uint32_t streamPos;           // 30
    std::uint32_t flags;               // 34
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

enum class UI_MESSAGE_TYPE : std::int32_t
{
    kUpdate = 0
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint16_t unk08;     // 08
    std::uint8_t  unk0A[6];  // 0A
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

class ConsoleData : public IUIMessageData
{
public:
    ~ConsoleData() override;  // 00

    std::uint64_t                  unk10;    // 10
    BSPointerHandle<TESObjectREFR> pickRef;  // 18
    std::uint32_t                  unk1C;    // 1C
    BSResourceNiBinaryStream*      file;     // 20
    std::uint32_t                  type;     // 28
};
static_assert(offsetof(ConsoleData, pickRef) == 0x18, "ConsoleData::pickRef offset");
static_assert(offsetof(ConsoleData, file) == 0x20, "ConsoleData::file offset");
static_assert(offsetof(ConsoleData, type) == 0x28, "ConsoleData::type offset");

inline ConsoleData* CreateConsoleData_378e80(const void* const& a_name)
{
    ConsoleData* data = nullptr;
    static FactoryManager_90a680 factory;  // data at 0x31dff80
    const FactoryManager_90a680::Entry* const entry = factory.Find(a_name);
    if (entry && entry->Value) {
        data = reinterpret_cast<ConsoleData*>(static_cast<Creator_90a680*>(entry->Value)->Create());
    }
    return data;
}

class UIMessageQueue
{
public:
    void AddMessage(const void* const& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_msg);  // callee at 0x1b47f0
};

extern UIMessageQueue*          g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings_90a680* g_interfaceStrings21a05c8;  // data at 0x21a05c8

int  BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990
void Function90a8c0();                                                          // callee at 0x90a8c0

extern const char g_emptyFileMsg1841ce8[];  // data at 0x1841ce8
extern const char g_extension17f709c[];     // data at 0x17f709c
extern const char g_dataFormat1841d08[];    // data at 0x1841d08
extern const char g_openFailedMsg1841d18[]; // data at 0x1841d18

class ConsoleFunctions
{
public:
    static bool Function378e80(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x378e80
};

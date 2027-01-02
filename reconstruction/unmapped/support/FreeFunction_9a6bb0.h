// Source exposure: mixed (community headers through included MemoryManager.h and GFxValue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateArgs_9a6bb0, InputDeviceManager_9a6bb0, FullName_9a6bb0, Description_9a6bb0, HelpEntry_9a6bb0, HelpFormList_9a6bb0, HelpString_9a6bb0: GUESS(low) STANDIN
// g_inputDeviceManager_9a6bb0, g_emptyText_9a6bb0, g_setText_9a6bb0, g_textProp_9a6bb0, GetDefaultObject_9a6bb0, Function9a6bb0: GUESS(low)
// kHelpListKeyboard_9a6bb0, kHelpListDLC_9a6bb0, kDescChunk_9a6bb0, kCarriageReturn_9a6bb0, kSpaceChar_9a6bb0, kLengthSentinel_9a6bb0: GUESS(low)
// IsGamepadEnabled, GetFullName, GetDescription, GetCount, GetFormAt, GetLength, GetChar, SetAt, c_str, Slot01, Slot02, Slot03, Slot04, args, data, size, capacity, fullName, description, unk00, unk08, a_block, a_params, a_index, a_out, a_parent, a_chunk, a_char, a_idx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryManager.h"
#include "../../bsscaleform/GFxValue.h"

inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

struct FxDelegateArgs_9a6bb0
{
    const GFxValue& operator[](std::uint32_t a_index) const { return args[a_index]; }

    std::uint64_t   unk00[5];  // 00
    const GFxValue* args;      // 28
};
static_assert(offsetof(FxDelegateArgs_9a6bb0, args) == 0x28, "FxDelegateArgs_9a6bb0::args offset");

struct InputDeviceManager_9a6bb0
{
    bool IsGamepadEnabled() const;  // callee at 0xcf9840
};

extern InputDeviceManager_9a6bb0* g_inputDeviceManager_9a6bb0;  // data at 0x3204b30

extern const char g_emptyText_9a6bb0[];  // data at 0x1b58020
extern const char g_setText_9a6bb0[];    // data at 0x1981580
extern const char g_textProp_9a6bb0[];   // data at 0x18eecd4

class HelpString_9a6bb0
{
public:
    static constexpr std::uint16_t kLengthSentinel_9a6bb0 = 0xFFFF;

    HelpString_9a6bb0() :
        data(nullptr),
        size(0),
        capacity(0)
    {}

    ~HelpString_9a6bb0()
    {
        if (data) {
            delete[] data;
        }
    }

    std::uint32_t GetLength() const
    {
        if (size == kLengthSentinel_9a6bb0) {
            return static_cast<std::uint32_t>(std::strlen(data));
        }
        return size;
    }

    // NOTE: original quirk: when data is null, the index clamps to 0.
    char GetChar(std::uint32_t a_index) const { return data[data ? a_index : 0]; }

    void SetAt(std::uint32_t a_index, char a_char)
    {
        if (data && a_index < GetLength()) {
            data[a_index] = a_char;
            if (!a_char) {
                size = a_index <= kLengthSentinel_9a6bb0 ? static_cast<std::uint16_t>(a_index) : kLengthSentinel_9a6bb0;
            }
        }
    }

    const char* c_str() const { return data ? data : g_emptyText_9a6bb0; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(HelpString_9a6bb0) == 0x10, "HelpString_9a6bb0 size");

class FullName_9a6bb0
{
public:
    virtual ~FullName_9a6bb0();               // 00
    virtual void        Slot01();             // 01
    virtual void        Slot02();             // 02
    virtual void        Slot03();             // 03
    virtual void        Slot04();             // 04
    virtual const char* GetFullName() const;  // 05 (+0x28)

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FullName_9a6bb0) == 0x10, "FullName_9a6bb0 size");

class Description_9a6bb0
{
public:
    void GetDescription(HelpString_9a6bb0* a_out, void* a_parent, std::uint32_t a_chunk);  // callee at 0x1e1380

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Description_9a6bb0) == 0x10, "Description_9a6bb0 size");

class HelpEntry_9a6bb0
{
public:
    std::uint64_t      unk00[4];     // 00
    FullName_9a6bb0    fullName;     // 20
    Description_9a6bb0 description;  // 30
};
static_assert(offsetof(HelpEntry_9a6bb0, fullName) == 0x20, "HelpEntry_9a6bb0::fullName offset");
static_assert(offsetof(HelpEntry_9a6bb0, description) == 0x30, "HelpEntry_9a6bb0::description offset");

class HelpFormList_9a6bb0
{
public:
    std::uint32_t   GetCount() const;                      // callee at 0x320390
    HelpEntry_9a6bb0* GetFormAt(std::uint32_t a_index) const;  // callee at 0x320210
};

HelpFormList_9a6bb0* GetDefaultObject_9a6bb0(std::int32_t a_idx);  // callee at 0x154440

// Populates help topic title and description text fields in the UI from the selected help list entry.
void Function9a6bb0(const FxDelegateArgs_9a6bb0& a_params);  // compared: 0x9a6bb0

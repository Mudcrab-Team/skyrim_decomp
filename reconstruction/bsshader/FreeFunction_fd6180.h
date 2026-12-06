// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Functionfd6180, g_tlsTexFlag, TextureHandles, TextureQueue, EntryNode, g_texHandles, g_texQueue, g_sentinelEntry, g_activeTextureQueue, g_prevTextureQueue, Functionfd8670, Functionece880, Functionfd83c0, Function24dc20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../bscore/AutoMemContext.h"

struct TextureHandles
{
    std::uint32_t unk00;  // 00
    std::uint32_t handle04;  // 04
    std::uint8_t  unk08[0x8];
    std::uint32_t handle10;  // 10
    std::uint8_t  unk14[0x8];
    std::uint32_t handle1C;  // 1C
};

struct EntryNode
{
    std::uint8_t  unk00[0xC];
    // volatile: reference count shared between threads; changed with the interlocked intrinsics
    volatile long refCount;  // 0C
};
static_assert(offsetof(EntryNode, refCount) == 0x0C, "refCount offset");

class TextureQueue
{
public:
    virtual void Destroy(std::uint32_t a_delete);
    virtual void ClearEntries();

    std::uint8_t unk08[0x108];
    EntryNode**  entries;   // 110
    std::uint32_t count;    // 118
    std::uint8_t unk11C[0x10];
    // volatile: shared lock word, taken with _InterlockedCompareExchange
    volatile long lockVal;  // 12C
};
static_assert(offsetof(TextureQueue, entries) == 0x110, "entries offset");
static_assert(offsetof(TextureQueue, count) == 0x118, "count offset");
static_assert(offsetof(TextureQueue, lockVal) == 0x12C, "lockVal offset");

class RefObjectBase
{
public:
    virtual void Destroy(std::uint32_t a_delete);
};

extern __declspec(thread) bool          g_tlsTexFlag;

extern TextureQueue*  g_texQueue;
extern EntryNode      g_sentinelEntry;
extern RefObjectBase* g_activeQueue;
extern RefObjectBase* g_prevQueue;

TextureHandles* Functionfd8670();
void Functionece880(std::uint32_t a_id, std::uint32_t* a_out);
void Functionfd83c0(TextureQueue* a_queue, bool a_flag);
void Function24dc20(EntryNode* a_entry);

void Functionfd6180();  // compared: 0xfd6180

// Source exposure: mixed (CrashLogger PDB names; the merged BSNullImplAudio_cd6310.h and AutoMemContext.h with their own sources; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNullImplAudio_cd60c0: EXE_RTTI; the class is BSNullImplAudio
// BSNullImplAudio_cd60c0::Func1_140BFA0E0, BSAudioListener, BSNullImplAudioListener: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioListener::unk08, a_arg1, kAudioMemoryContext: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNullImplAudio_cd6310.h"

class BSAudioListener
{
public:
    virtual ~BSAudioListener();  // 00

    std::uint8_t unk08[0x38];  // 08
};

// The listener of the audio backend that plays nothing.
class BSNullImplAudioListener : public BSAudioListener
{
public:
    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSNullImplAudioListener();  // callee at 0xcd6850
};
static_assert(sizeof(BSNullImplAudioListener) == 0x40, "BSNullImplAudioListener size");

// The merged BSNullImplAudio lacks this virtual function.
class BSNullImplAudio_cd60c0 : public BSNullImplAudio
{
public:
    virtual bool Func1_140BFA0E0(void* a_arg1);  // 01; compared: 0xcd60c0
};

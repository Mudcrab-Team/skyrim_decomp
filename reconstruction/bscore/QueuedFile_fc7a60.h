// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuedFile, QueuedFile::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Functionfc7ab0, unk08, state: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <intrin.h>

class QueuedFile
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();  // 48

    void BeginProcessing();
    void Functionfc7ab0();

    unsigned char unk08[0x28];  // 08
    // volatile: task state claimed across threads with _InterlockedCompareExchange
    volatile long state;        // 30
};
static_assert(offsetof(QueuedFile, state) == 0x30, "QueuedFile::state offset");

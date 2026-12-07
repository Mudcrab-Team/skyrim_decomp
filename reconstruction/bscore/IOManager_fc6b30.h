// Source exposure: mixed (community headers; the pinned image listing; public symbol names).
// Code origin: original reconstruction from the pinned image listing.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOManager: SYMBOLS(tesv-2013-map) STANDIN
// BSTask, IOTask, Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN
// IOManager::AddTask, unk08, state, key, NextSubSequence, Functionfc2c50, g_taskSubSeq, priorityMode, unkEC: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTask
{
public:
    virtual ~BSTask();
    virtual void Run() = 0;
    virtual void Finish() = 0;
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);

    std::uint32_t unk08;
    std::int32_t state;
    std::int64_t key;
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class IOTask : public BSTask
{
public:
    ~IOTask() override;
    virtual bool Process();
    virtual void PostProcess();
    virtual void GenerateKey();
    virtual void Requeue(std::uint32_t a_newPriority);
};

// volatile: shared sequence counter, advanced with _InterlockedIncrement
extern volatile long g_taskSubSeq;

inline std::uint16_t NextSubSequence()
{
    // every thread that queues a task draws from one sequence counter
    return static_cast<std::uint16_t>(_InterlockedIncrement(&g_taskSubSeq));
}

class IOManager
{
public:
    virtual bool AddTask(IOTask* a_task);
    bool Functionfc2c50(IOTask* a_task);

    std::uint8_t unk08[0xE0];
    std::int32_t priorityMode;  // E8
    std::uint32_t unkEC;
};

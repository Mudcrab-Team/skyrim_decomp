// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_unk20b8040: GUESS(low) STANDIN
// IMovementFormIDManager, ProcessListMovementInterface: EXE_RTTI; the singleton base is declared in MemoryManagerFileFactory_1797a80.h
// IMovementFormIDManager::Slot01, IMovementFormIDManager::Slot02, IMovementFormIDManager::Slot03, IMovementFormIDManager::Slot04: GUESS(low)
#pragma once
#include "../../bscore/MemoryManagerFileFactory_1797a80.h"

class IMovementFormIDManager : public BSTSingletonExplicit<IMovementFormIDManager>
{
public:
    virtual ~IMovementFormIDManager() {}  // 00
    virtual void Slot01() = 0;            // 01
    virtual void Slot02() = 0;            // 02
    virtual void Slot03() = 0;            // 03
    virtual void Slot04() = 0;            // 04
};

class ProcessListMovementInterface : public IMovementFormIDManager
{
public:
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
};

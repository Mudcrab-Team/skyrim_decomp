// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_unk324ea28, g_unk20b8040: GUESS(low) STANDIN
// IMovementFormIDManager, ProcessListMovementInterface: EXE_RTTI; the singleton base of the first is written into its constructor and destructor
// Slot01, Slot02, Slot03, Slot04, g_unk324ea28: GUESS(low)
#pragma once

class IMovementFormIDManager;

// The one live object of the interface.
extern IMovementFormIDManager* g_unk324ea28;

class IMovementFormIDManager
{
public:
    IMovementFormIDManager() { g_unk324ea28 = this; }
    virtual ~IMovementFormIDManager() { g_unk324ea28 = nullptr; }  // 00
    virtual void Slot01() = 0;                                     // 01
    virtual void Slot02() = 0;                                     // 02
    virtual void Slot03() = 0;                                     // 03
    virtual void Slot04() = 0;                                     // 04
};

class ProcessListMovementInterface : public IMovementFormIDManager
{
public:
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
};

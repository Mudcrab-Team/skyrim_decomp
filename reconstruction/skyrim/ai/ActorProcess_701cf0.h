// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from the merged unit bsscript/ErrorLogger_149a490.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard_199fa0, BSSpinLockGuard_199fa0::_lock: GUESS(low) STANDIN; a view of the community class BSSpinLockGuard and its member
// ActorProcess::GetEquippedLeftHand: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorState2, weaponState, kDrawn, MiddleHighProcessData, ActorProcess::middleHigh, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ActorProcess, EquippedState701cf0: STANDIN GUESS(low); partial views, only what this function reads
// ActorProcess::Function701cf0, ActorProcess::Function6eb4b0, ActorProcess::Function6f2c20, TESForm::Function1d74a0, unk1B8, unk38, unkNN, updated: GUESS(low)
// unk1E8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"

// Holds a lock for its scope. The class in the shared BSSpinLockGuard_199fa0.h leaves the destructor out.
class BSSpinLockGuard_199fa0
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw
    explicit BSSpinLockGuard_199fa0(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0
    ~BSSpinLockGuard_199fa0()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard_199fa0) == 0x8, "BSSpinLockGuard_199fa0 size");

class TESForm
{
public:
    std::int16_t Function1d74a0();  // compared callee: 0x1d74a0
};

class Actor
{
public:
    struct ActorState2
    {
        static constexpr std::uint32_t kDrawn = 3;

        std::uint32_t unk00 : 5;        // 0:00
        std::uint32_t weaponState : 3;  // 0:05
        std::uint32_t unk08 : 24;       // 0:08
    };
    static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

    std::uint8_t unk00[0xCC];  // 00
    ActorState2  actorState2;  // CC
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");

// What the process keeps about the equipped objects; only the value that tells whether there is anything is read here.
struct EquippedState701cf0
{
    std::uint8_t  unk00[0x38];  // 00
    std::uint32_t unk38;        // 38
};
static_assert(offsetof(EquippedState701cf0, unk38) == 0x38, "EquippedState701cf0::unk38 offset");

struct MiddleHighProcessData
{
    std::uint8_t         unk000[0x1B8];  // 000
    EquippedState701cf0* unk1B8;         // 1B8
    std::uint8_t         unk1C0[0x28];   // 1C0
    BSSpinLock           unk1E8;         // 1E8
};
static_assert(offsetof(MiddleHighProcessData, unk1B8) == 0x1B8, "MiddleHighProcessData::unk1B8 offset");
static_assert(offsetof(MiddleHighProcessData, unk1E8) == 0x1E8, "MiddleHighProcessData::unk1E8 offset");

class ActorProcess
{
public:
    void     Function701cf0(Actor* a_actor);                  // compared: 0x701cf0
    TESForm* GetEquippedLeftHand();                           // compared callee: 0x6eb4a0
    TESForm* Function6eb4b0();                                // compared callee: 0x6eb4b0
    void     Function6f2c20(Actor* a_actor, bool a_weaponOut);  // compared callee: 0x6f2c20

    std::uint8_t           unk00[0x8];  // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");

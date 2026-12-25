// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESNPC, Reset3DMobIterator, MobIterOperator: EXE_RTTI
// Reset3DMobIterator::~Reset3DMobIterator, Reset3DMobIterator::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::Function3b06b0, TESNPC::unk000, Reset3DMobIterator::stage, Reset3DMobIterator::npc, Reset3DMobIterator::reset, MobIterOperator::~MobIterOperator, MobIterOperator::Visit: GUESS(low)
// ProcessLists3b06b0, ProcessLists3b06b0::Function77ece0, PlayerRef3b06b0, PlayerRef3b06b0::unk00, PlayerRef3b06b0::objectReference, PlayerRef3b06b0::unk48, PlayerRef3b06b0::currentProcess, ActorProcess3b06b0, ActorProcess3b06b0::Function724600, g_processLists219e570, g_player3230778, iter, player: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor3b06b0;

class MobIterOperator
{
public:
    virtual ~MobIterOperator() {}
    virtual bool Visit(Actor3b06b0* actor) = 0;
};

class Reset3DMobIterator : public MobIterOperator
{
public:
    Reset3DMobIterator(void* npc, bool reset) :
        npc(npc), reset(reset)
    {
        stage = 0;
    }
    ~Reset3DMobIterator() override {}
    bool Visit(Actor3b06b0* actor) override;

    // 08
    std::uint32_t stage;
    // 10
    void* npc;
    // 18
    bool reset;
};

class ProcessLists3b06b0
{
public:
    void Function77ece0(MobIterOperator& iter);
};

class ActorProcess3b06b0
{
public:
    void Function724600(bool reset);
};

struct PlayerRef3b06b0
{
    // 00
    std::uint8_t unk00[0x40];
    // 40
    void* objectReference;
    // 48
    std::uint8_t unk48[0xB0];
    // F8
    ActorProcess3b06b0* currentProcess;
};
static_assert(0xF8 == offsetof(PlayerRef3b06b0, currentProcess), "process pointer offset");

extern ProcessLists3b06b0* g_processLists219e570;
extern PlayerRef3b06b0* g_player3230778;

class TESNPC
{
public:
    // Runs the reset pass over every mobile object twice, then refreshes the player's process when this is the player's base.
    void Function3b06b0(bool reset);

    // 000
    std::uint8_t unk000[0x8];
};

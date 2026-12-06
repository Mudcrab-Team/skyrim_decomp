// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedPlayer, QueuedPlayer::QueuedPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedCharacter, QueuedActor: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// g_playerHandle, unk2E0, unk2E8: GUESS(low)
#pragma once

#include "bssystem/QueuedReference.h"

extern BSPointerHandle<TESObjectREFR> g_playerHandle;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedActor : public QueuedReference
{
public:
    QueuedActor(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
        QueuedReference(a_ref, a_priority)
    {
    }
    ~QueuedActor() override;
};

class QueuedCharacter : public QueuedActor
{
public:
    QueuedCharacter(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
        QueuedActor(a_ref, a_priority),
        unk2E0(nullptr),
        unk2E8(nullptr)
    {
    }
    ~QueuedCharacter() override;

    void* unk2E0;  // 2E0
    void* unk2E8;  // 2E8
};

class QueuedPlayer : public QueuedCharacter
{
public:
    explicit QueuedPlayer(std::uint32_t a_priority);
    ~QueuedPlayer() override;
};

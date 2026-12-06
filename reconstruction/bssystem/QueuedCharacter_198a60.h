// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedCharacter, QueuedCharacter::QueuedCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedActor: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// unk2E0, unk2E8: GUESS(low)
#pragma once

#include "bssystem/QueuedReference.h"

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
    QueuedCharacter(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority);
    ~QueuedCharacter() override;

    void* unk2E0;  // 2E0
    void* unk2E8;  // 2E8
};
static_assert(offsetof(QueuedCharacter, unk2E0) == 0x2E0, "QueuedCharacter::unk2E0 offset");
static_assert(offsetof(QueuedCharacter, unk2E8) == 0x2E8, "QueuedCharacter::unk2E8 offset");

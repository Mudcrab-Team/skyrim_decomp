// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedCharacter, QueuedCharacter::QueuedCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// unk2E0, unk2E8: GUESS(low)
#pragma once

#include "bssystem/QueuedActor_198630.h"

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

// RULE-EXCEPTION: R1, ODR: QueuedActor_198630.cpp defines this constructor out of line; units that include this header define it inline so that calls to it are expanded in place.
inline QueuedActor::QueuedActor(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
    QueuedReference(a_ref, a_priority)
{
}

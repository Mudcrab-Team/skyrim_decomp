// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedActor, QueuedActor::QueuedActor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bssystem/QueuedReference.h"

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedActor : public QueuedReference
{
public:
    QueuedActor(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority);
    ~QueuedActor() override;
};

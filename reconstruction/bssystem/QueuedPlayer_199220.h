// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedPlayer, QueuedPlayer::QueuedPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// g_playerHandle: GUESS(low)
#pragma once

#include "bssystem/QueuedCharacter_198a60.h"

extern BSPointerHandle<TESObjectREFR> g_playerHandle;

class QueuedPlayer : public QueuedCharacter
{
public:
    explicit QueuedPlayer(std::uint32_t a_priority);
    ~QueuedPlayer() override;
};

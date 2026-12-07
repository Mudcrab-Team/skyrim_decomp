// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x199220 QueuedPlayer::ctor
// CI hash: 0x199220 ??0QueuedPlayer@@QEAA@I@Z
#include "QueuedPlayer_199220.h"

// RULE-EXCEPTION: R1, ODR: QueuedCharacter_198a60.cpp defines this constructor out of line; this unit defines it inline so that the call to it is expanded in place.
inline QueuedCharacter::QueuedCharacter(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
    QueuedActor(a_ref, a_priority),
    unk2E0(nullptr),
    unk2E8(nullptr)
{
}

QueuedPlayer::QueuedPlayer(std::uint32_t a_priority) :
    QueuedCharacter(g_playerHandle, a_priority)
{
}

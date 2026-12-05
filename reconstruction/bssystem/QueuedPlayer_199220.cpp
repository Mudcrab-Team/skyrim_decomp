// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x199220 QueuedPlayer::ctor
// CI hash: 0x199220 ??0QueuedPlayer@@QEAA@I@Z
#include "QueuedPlayer_199220.h"

QueuedPlayer::QueuedPlayer(std::uint32_t a_priority) :
    QueuedCharacter(g_playerHandle, a_priority)
{
}

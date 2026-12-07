// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x198a60 QueuedCharacter::ctor
// CI hash: 0x198a60 ??0QueuedCharacter@@QEAA@V?$BSPointerHandle@VTESObjectREFR@@@@I@Z
#include "QueuedCharacter_198a60.h"

inline QueuedActor::QueuedActor(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
    QueuedReference(a_ref, a_priority)
{
}

QueuedCharacter::QueuedCharacter(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
    QueuedActor(a_ref, a_priority),
    unk2E0(nullptr),
    unk2E8(nullptr)
{
}

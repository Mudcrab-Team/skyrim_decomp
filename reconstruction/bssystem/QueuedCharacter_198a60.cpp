// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x198a60 QueuedCharacter::ctor
// 0x198bd0 QueuedCharacter::Function198bd0
// CI hash: 0x198a60 ??0QueuedCharacter@@QEAA@V?$BSPointerHandle@VTESObjectREFR@@@@I@Z
// CI hash: 0x198bd0 ?Function198bd0@QueuedCharacter@@QEAAXXZ
#include "QueuedCharacter_198a60.h"

QueuedCharacter::QueuedCharacter(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority) :
    QueuedActor(a_ref, a_priority),
    unk2E0(nullptr),
    unk2E8(nullptr)
{
}

void QueuedCharacter::Function198bd0()
{
    AutoMemContext memContext(static_cast<std::uint32_t>(unk08[2]));
    // RULE-EXCEPTION: R4, the base class declares this storage as a byte array; the member at offset 0x2C8 of the full class is read as a pointer.
    if (*reinterpret_cast<void* const*>(&unk40[0x288]) == nullptr) {
        Function198c30();
    }
}

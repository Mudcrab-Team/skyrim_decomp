// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x198a60 QueuedCharacter::ctor
// 0x198bd0 QueuedCharacter::Function198bd0
// CI hash: 0x198a60 ??0QueuedCharacter@@QEAA@V?$BSPointerHandle@VTESObjectREFR@@@@I@Z
// CI hash: 0x198bd0 ?Function198bd0@QueuedCharacter@@QEAAXXZ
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

void QueuedCharacter::Function198bd0()
{
    // RULE-EXCEPTION: R4, the base classes declare this storage as byte arrays; the 64-bit member at offset 0x18 and the
    // pointer member at offset 0x2C8 of the full class are read through typed views of those arrays.
    AutoMemContext memContext(static_cast<std::uint32_t>(*reinterpret_cast<const std::uint64_t*>(&unk08[0x10])));
    if (*reinterpret_cast<void* const*>(&unk58.data[0x270]) == nullptr) {
        Function198c30();
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a7f30 Character::Function6a7f30
// CI hash: 0x6a7f30 ?Function6a7f30@Character@@SAXXZ
// Adapted bodies: none
#include "Character_6a7f30.h"

// Clears the global instance pointer, runs the object's destructor chain and clears it again.
void Character::Function6a7f30()
{
    UnkLeaf* instance = unkInstance;
    if (instance) {
        unkInstance = nullptr;
        instance->sub.~UnkSub();
        instance->UnkMid::~UnkMid();
        unkInstance = nullptr;
    }
}

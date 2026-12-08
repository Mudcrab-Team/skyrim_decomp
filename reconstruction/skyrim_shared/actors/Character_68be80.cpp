// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x68be80 Character::sub_1405E7320
// CI hash: 0x68be80 ?sub_1405E7320@Character@@QEAAXPEAXIII0@Z
// Adapted bodies: none
#include "Character_68be80.h"

// Forwards five values and this actor to the inventory changes of the extra data list.
void Character::sub_1405E7320(void* a_first, std::uint32_t a_second, std::uint32_t a_third, std::uint32_t a_fourth, void* a_fifth) {
    InventoryChanges* changes = extraList.GetInventoryChanges();
    if (changes) {
        changes->Function234560(a_first, a_second, a_third, a_fifth, a_fourth, this);
    }
}

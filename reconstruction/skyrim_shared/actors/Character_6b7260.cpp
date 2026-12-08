// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6b7260 Character::sub_140610280
// CI hash: 0x6b7260 ?sub_140610280@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6b7260.h"

void Character::sub_140610280()
{
    ExtraDataList* list = &extraList;
    if (list) {
        BSWriteLockGuard guard(list->_lock);
        list->RemoveByType(0xb5);
    }
}

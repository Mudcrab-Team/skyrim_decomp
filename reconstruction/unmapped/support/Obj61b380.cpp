// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x61b380 Obj61b380::Function61b380
// CI hash: 0x61b380 ?Function61b380@Obj61b380@@QEAAPEAUNode61b380@@XZ
// Adapted bodies: none.
#include "Obj61b380.h"

Node61b380* Obj61b380::Function61b380()
{
    Node61b380* node = unk18;
    if (node) {
        unk18 = node->unk40;
    } else {
        node = static_cast<Node61b380*>(Allocate_ce3f70(0x80));
        unk0C += 4;
    }
    node->unk40 = nullptr;
    node->unk68 = 0;
    return node;
}

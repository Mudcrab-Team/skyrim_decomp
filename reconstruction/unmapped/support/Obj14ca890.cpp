// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14ca890 Obj14ca890::Function14ca890
// CI hash: 0x14ca890 ?Function14ca890@Obj14ca890@@QEAAPEAUNode14ca890@@XZ
// Adapted bodies: none.
#include "Obj14ca890.h"

Node14ca890* Obj14ca890::Function14ca890()
{
    Node14ca890* node = unk18;
    if (node) {
        unk18 = node->unk30;
    } else {
        node = static_cast<Node14ca890*>(Allocate_ce3f70(0x80));
        unk0C += 6;
    }
    node->unk30 = nullptr;
    node->unk68 = 0;
    return node;
}

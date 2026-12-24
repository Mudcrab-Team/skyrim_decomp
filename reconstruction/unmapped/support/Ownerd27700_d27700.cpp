// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd27700 Ownerd27700::Find
// CI hash: 0xd27700 ?Find@Ownerd27700@@QEAAPEA_KPEAUKeyd127d0@@_N@Z
// Adapted bodies: Find, EntryAt and PayloadAt follow Ownerd127d0 (unmapped/support/Ownerd127d0_d127d0.cpp and .h), with another entry size and other callees.
#include "Ownerd27700_d27700.h"

// guess: finds the entry for the key and returns its payload, or null when there is none; with a_direct set the key is looked up straight away, otherwise the key's node is prepared first when its word at 08 is zero.
std::uint64_t* Ownerd27700::Find(Keyd127d0* a_key, bool a_direct)
{
    if (a_direct) {
        return PayloadAt(Calleed1c030(a_key));
    }

    Noded127d0* node = a_key->node;
    Keyd127d0* key = a_key;
    if (node->prepared == 0) {
        Ownerd127d0::Calleed0aa20(node);
    }
    return PayloadAt(Calleed1be50(&key));
}

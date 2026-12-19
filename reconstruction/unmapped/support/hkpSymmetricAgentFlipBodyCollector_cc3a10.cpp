// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; nothing adapted from an upstream body.
// SPDX-License-Identifier: CC0-1.0
// 0xcc3a10 hkpSymmetricAgentFlipBodyCollector::addCdBodyPair
// Adapted bodies: none
#include "hkpSymmetricAgentFlipBodyCollector_cc3a10.h"

// Forwards the pair to the inner collector with its operands swapped, then copies the inner flag back.
void hkpSymmetricAgentFlipBodyCollector::addCdBodyPair(void* a_first, void* a_second)
{
    inner->AddPair(a_second, a_first);
    flag08 = inner->unknown08[0];
}

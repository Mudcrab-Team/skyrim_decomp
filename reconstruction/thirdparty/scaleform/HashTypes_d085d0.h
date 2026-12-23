// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d085d0, Table: STANDIN GUESS(low); the game's own names for these types are not known
// GFxResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "GHashSetBase.h"

class GFxResource;

// A set of resources by address. The merged unit of its Clear (0xd07a40) gives the stored type.
struct HashTypes_d085d0
{
    using Table = GHashSetUncached<GFxResource*, PointerHash<GFxResource>, GlobalHashAllocator<0x2>>;
};

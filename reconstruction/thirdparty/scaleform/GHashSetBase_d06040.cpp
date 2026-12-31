// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; the pinned image listing).
// Code origin: adapted template of thirdparty/scaleform/GHashSetBase.h instantiated with original stand-in key/hash types from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd06040 GHashSetBase<Entry_d06040, ...>::Add
// CI hash: 0xd06040 ??$Add@UEntry_d06040@@@?$GHashSetBase@UEntry_d06040@@UEntryHash_d06040@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@UEntry_d06040@@UEntryHash_d06040@@@@@@QEAAXPEAXAEBUEntry_d06040@@@Z
// Adapted bodies: GHashSetBase::Add, CheckExpand, GetEntry, and GHashsetCachedEntry from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) through thirdparty/scaleform/GHashSetBase.h.
#include "GHashSetBase_d06040.h"

// guess: the table of loaded resources. Adds an entry to it, which grows first when it is full.
template void Table_d06040::BaseType::Add(void*, const Entry_d06040&);

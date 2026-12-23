// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd08720 GHashSetBase::SetRawCapacity, HashTypes_d08720::Table
// CI hash: 0xd08720 ?SetRawCapacity@?$GHashSetBase@UName@HashTypes_d08720@@UNameHash@2@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@UName@HashTypes_d08720@@UNameHash@2@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d08720.h"

// Adds a key. All compared functions are reached from this member.
template void HashTypes_d08720::Table::Add(const HashTypes_d08720::Name&);

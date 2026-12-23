// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe82200 GHashSetBase::SetRawCapacity, HashTypes_e82200::Table
// CI hash: 0xe82200 ?SetRawCapacity@?$GHashSetBase@UKey@HashTypes_e82200@@UKeyHash@2@U?$GlobalHashAllocator@$0BAF@@@V?$GHashsetCachedEntry@UKey@HashTypes_e82200@@UKeyHash@2@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e82200.h"

// Adds a key. All compared functions are reached from this member; the member itself is not compared. The insert into
// the base set that the compiler also writes here is not claimed.
template void HashTypes_e82200::Table::Add(const HashTypes_e82200::Key&);

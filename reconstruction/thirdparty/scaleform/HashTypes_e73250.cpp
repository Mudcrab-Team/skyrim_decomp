// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe6d1c0 GHashSetBase::Add, HashTypes_e73250::Table
// CI hash: 0xe6d1c0 ??$Add@PEAUObject@HashTypes_e73250@@@?$GHashSetBase@PEAUObject@HashTypes_e73250@@U?$PointerHash@UObject@HashTypes_e73250@@@@U?$AutoHashAllocator@$0ME@@@V?$GHashsetCachedEntry@PEAUObject@HashTypes_e73250@@U?$PointerHash@UObject@HashTypes_e73250@@@@@@@@QEAAXPEAXAEBQEAUObject@HashTypes_e73250@@@Z
// 0xe73250 GHashSetBase::SetRawCapacity, HashTypes_e73250::Table
// CI hash: 0xe73250 ?SetRawCapacity@?$GHashSetBase@PEAUObject@HashTypes_e73250@@U?$PointerHash@UObject@HashTypes_e73250@@@@U?$AutoHashAllocator@$0ME@@@V?$GHashsetCachedEntry@PEAUObject@HashTypes_e73250@@U?$PointerHash@UObject@HashTypes_e73250@@@@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e73250.h"

// Adds a key. All compared functions are reached from this member; the member itself is not compared.
template void HashTypes_e73250::Table::Add(HashTypes_e73250::Object* const&);

// The image keeps a Clear of this table as a function of its own, and its grow function calls it. This one is not
// compared here.
template void HashTypes_e73250::Table::Clear();

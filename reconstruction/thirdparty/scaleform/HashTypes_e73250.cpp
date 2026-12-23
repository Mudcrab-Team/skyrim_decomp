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

// The insert for a key. It is compared, and the other compared functions are reached from it.
template void HashTypes_e73250::Table::BaseType::Add(void*, const HashTypes_e73250::Table::ValueType&);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xe6e8c0 there
// (GHashSetBase_de8370.cpp).
template void HashTypes_e73250::Table::Clear();

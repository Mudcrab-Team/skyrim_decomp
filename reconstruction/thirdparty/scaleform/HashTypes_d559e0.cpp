// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd3d630 GHashSetBase::Add, with a known hash, HashTypes_d559e0::Table
// CI hash: 0xd3d630 ??$Add@V?$GPtr@UObject@HashTypes_d559e0@@@@@?$GHashSetBase@V?$GPtr@UObject@HashTypes_d559e0@@@@UNumberHash@HashTypes_d559e0@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@V?$GPtr@UObject@HashTypes_d559e0@@@@UNumberHash@HashTypes_d559e0@@@@@@QEAAXPEAXAEBV?$GPtr@UObject@HashTypes_d559e0@@@@_K@Z
// 0xd559e0 GHashSetBase::SetRawCapacity, HashTypes_d559e0::Table
// CI hash: 0xd559e0 ?SetRawCapacity@?$GHashSetBase@V?$GPtr@UObject@HashTypes_d559e0@@@@UNumberHash@HashTypes_d559e0@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@V?$GPtr@UObject@HashTypes_d559e0@@@@UNumberHash@HashTypes_d559e0@@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d559e0.h"

// The insert for a key with a known hash. It is compared, and the other compared functions are reached from it.
template void HashTypes_d559e0::Table::BaseType::Add(void*, const HashTypes_d559e0::Table::ValueType&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xd45400 there
// (ReferenceEntry_d3f330.cpp).
template void HashTypes_d559e0::Table::Clear();

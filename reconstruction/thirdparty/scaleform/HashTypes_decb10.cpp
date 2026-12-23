// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde6e20 GHashSetBase::Add<NodeRef>, HashTypes_decb10::Table
// CI hash: 0xde6e20 ??$Add@UNodeRef@?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@_K@Z
// 0xdecb10 GHashSetBase::SetRawCapacity, HashTypes_decb10::Table
// CI hash: 0xdecb10 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_decb10.h"

// Adds a key with its value. All compared functions are reached from this member; the member itself is not compared.
template void HashTypes_decb10::Table::Add(const LocalHeapString&, const std::uint32_t&);

// The image keeps a Clear of this table as a function of its own, and its grow function calls it. This one is not
// compared here.
template void HashTypes_decb10::Table::Clear();

// The image keeps a destructor of this table as a function of its own, and its grow function calls it. This one is
// not compared here.
template HashTypes_decb10::Table::~GHash();

// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe341e0 GHashSetBase::Add<GHashNode>, HashTypes_e37b00::Table
// CI hash: 0xe341e0 ??$Add@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@_K@Z
// 0xe34390 GHashSetBase::Add<NodeRef>, HashTypes_e37b00::Table
// CI hash: 0xe34390 ??$Add@UNodeRef@?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@_K@Z
// 0xe37b00 GHashSetBase::SetRawCapacity, HashTypes_e37b00::Table
// CI hash: 0xe37b00 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e37b00.h"

// Adds a key with its value. All compared functions are reached from this member; the member itself is not compared.
template void HashTypes_e37b00::Table::Add(const HashTypes_e37b00::Key&, const std::uint64_t&);

// The image keeps a Clear of this table as a function of its own, and its grow function calls it. This one is not
// compared here.
template void HashTypes_e37b00::Table::Clear();

// The image keeps a destructor of this table as a function of its own, and its grow function calls it. This one is
// not compared here.
template HashTypes_e37b00::Table::~GHash();

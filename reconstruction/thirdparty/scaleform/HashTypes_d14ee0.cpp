// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd105d0 GHashSetBase::Add<GHashNode>, HashTypes_d14ee0::Table
// CI hash: 0xd105d0 ??$Add@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@_K@Z
// 0xd10950 GHashSetBase::Add<NodeRef>, HashTypes_d14ee0::Table
// CI hash: 0xd10950 ??$Add@UNodeRef@?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@_K@Z
// 0xd11a80 GHashNode::operator=, HashTypes_d14ee0::Table
// CI hash: 0xd11a80 ??4?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@QEAAAEAU0@AEBU0@@Z
// 0xd14ee0 GHashSetBase::SetRawCapacity, HashTypes_d14ee0::Table
// CI hash: 0xd14ee0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d14ee0.h"

// Adds a key with its value. All compared functions are reached from this member; the member itself is not compared.
template void HashTypes_d14ee0::Table::Add(const GASStringKey&, const HashTypes_d14ee0::Value&);

// The image keeps a Clear of this table as a function of its own, and its grow function calls it. This one is not
// compared here.
template void HashTypes_d14ee0::Table::Clear();

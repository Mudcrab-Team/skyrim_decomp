// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe6d4d0 GHashSetBase::Add<NodeRef>, HashTypes_e733b0::Table
// CI hash: 0xe6d4d0 ??$Add@UNodeRef@?$GHashNode@UKey@HashTypes_e733b0@@UValue@2@UKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e733b0@@UValue@2@UKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0MC@@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e733b0@@UValue@2@UKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UKey@HashTypes_e733b0@@UValue@2@UKeyHash@2@@@_K@Z
// 0xe733b0 GHashSetBase::SetRawCapacity, HashTypes_e733b0::Table
// CI hash: 0xe733b0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e733b0@@UValue@2@UKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0MC@@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e733b0@@UValue@2@UKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e733b0.h"

// Adds a key with its value. All compared functions are reached from this member.
template void HashTypes_e733b0::Table::Add(const HashTypes_e733b0::Key&, const HashTypes_e733b0::Value&);

// The image keeps the Clear of this table as a function of its own; its grow function calls it.
template void HashTypes_e733b0::Table::Clear();

// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe2bfc0 GHashSetBase::Add<NodeRef>, HashTypes_e2e1c0::Table
// CI hash: 0xe2bfc0 ??$Add@UNodeRef@?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@_K@Z
// 0xe2e1c0 GHashSetBase::SetRawCapacity, HashTypes_e2e1c0::Table
// CI hash: 0xe2e1c0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e2e1c0.h"

// Adds a key with its value. All compared functions are reached from this member; the member itself is not compared.
template void HashTypes_e2e1c0::Table::Add(const HashTypes_e2e1c0::Key&, const std::uint32_t&);

// The image keeps a Clear of this table as a function of its own, and its grow function calls it. This one is not
// compared here.
template void HashTypes_e2e1c0::Table::Clear();

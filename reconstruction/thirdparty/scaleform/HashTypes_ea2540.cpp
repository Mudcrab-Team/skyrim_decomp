// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xea2540 GHashSetBase::SetRawCapacity, HashTypes_ea2540::Table
// CI hash: 0xea2540 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_ea2540@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0MD@@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_ea2540@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_ea2540.h"

// Adds a key with its value. All compared functions are reached from this member.
template void HashTypes_ea2540::Table::Add(const HashTypes_ea2540::Key&, const std::uint64_t&);

// The image keeps the Clear of this table as a function of its own; its grow function calls it.
template void HashTypes_ea2540::Table::Clear();

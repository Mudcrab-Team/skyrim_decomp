// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe736a0 GHashSetBase::SetRawCapacity, HashTypes_e736a0::Table
// CI hash: 0xe736a0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e736a0@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0ME@@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e736a0@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e736a0.h"

// Adds a key with its value. All compared functions are reached from this member; the member itself is not compared.
// The insert into the base set that the compiler also writes here is not claimed.
template void HashTypes_e736a0::Table::Add(const HashTypes_e736a0::Key&, const std::uint64_t&);

// The image keeps a Clear of this table as a function of its own, and its grow function calls it. This one is not
// compared here.
template void HashTypes_e736a0::Table::Clear();

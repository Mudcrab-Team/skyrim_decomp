// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd1b480 GHashSetBase::Add<GHashNode>, HashTypes_d2f870::Table
// CI hash: 0xd1b480 ??$Add@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@@?$GHashSetBase@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@_K@Z
// 0xd2f870 GHashSetBase::SetRawCapacity, HashTypes_d2f870::Table
// CI hash: 0xd2f870 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d2f870.h"

// Adds a key with its value. All compared functions are reached from this member; the member itself is not compared.
template void HashTypes_d2f870::Table::Add(const std::uint32_t&, const GPtr<CollectedObject>&);

// The image keeps a Clear of this table as a function of its own, and its grow function calls it. This one is not
// compared here.
template void HashTypes_d2f870::Table::Clear();

// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: adapted from 0xe2e1c0 (reconstruction/thirdparty/scaleform/HashTypes_e2e1c0.cpp): explicit instantiation of the templates in GHashSetBase.h with the stand-in types of the unit's header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdebed0 GHashSetBase::SetRawCapacity, HashTypes_debed0::Table
// CI hash: 0xdebed0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey_de78e0@@UValue@HashTypes_debed0@@V?$GFixedSizeHash@UKey_de78e0@@@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@UKey_de78e0@@UValue@HashTypes_debed0@@V?$GFixedSizeHash@UKey_de78e0@@@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_debed0.h"

// Emission helper, not compared: it makes the compiler write the grow function of this table, which gives the table
// room for a number of entries and moves every value over.
template void HashTypes_debed0::Table::Container::BaseType::Add(
    void*, const HashTypes_debed0::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xde8370 there
// (GHashSetBase_de8370.cpp).
template void HashTypes_debed0::Table::Clear();

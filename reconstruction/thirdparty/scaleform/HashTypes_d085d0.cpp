// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd05f10 GHashSetBase::Add, HashTypes_d085d0::Table
// CI hash: 0xd05f10 ??$Add@PEAVGFxResource@@@?$GHashSetBase@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@U?$GlobalHashAllocator@$01@@V?$GHashsetEntry@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@@@@@QEAAXPEAXAEBQEAVGFxResource@@@Z
// 0xd065d0 GHashSetBase::Add, with a known hash, HashTypes_d085d0::Table
// CI hash: 0xd065d0 ??$Add@PEAVGFxResource@@@?$GHashSetBase@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@U?$GlobalHashAllocator@$01@@V?$GHashsetEntry@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@@@@@QEAAXPEAXAEBQEAVGFxResource@@_K@Z
// 0xd085d0 GHashSetBase::SetRawCapacity, HashTypes_d085d0::Table
// CI hash: 0xd085d0 ?SetRawCapacity@?$GHashSetBase@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@U?$GlobalHashAllocator@$01@@V?$GHashsetEntry@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d085d0.h"

// The insert for a key. It is compared, and the other compared functions are reached from it.
template void HashTypes_d085d0::Table::BaseType::Add(void*, const HashTypes_d085d0::Table::ValueType&);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xd07a40 there
// (GFxResourceWeakLib_d07a40.cpp).
template void HashTypes_d085d0::Table::Clear();

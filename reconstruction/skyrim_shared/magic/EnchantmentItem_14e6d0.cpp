// Source exposure: mixed (the pinned image listing and RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; class layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e6d0 EnchantmentItem::dtor_deleting
// CI hash: 0x14e6d0 ??_GEnchantmentItem@@UEAAPEAXI@Z
// Adapted bodies: none
#include "EnchantmentItem_14e6d0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
EnchantmentItem::EnchantmentItem()
{
}

// The vtable stores at 0, 0x30 and 0x40 belong to EnchantmentItem (RTTI), not to MagicItem.
EnchantmentItem::~EnchantmentItem()
{
    Function151700();
}

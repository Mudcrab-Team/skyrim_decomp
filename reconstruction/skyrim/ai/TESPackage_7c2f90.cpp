// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing and labelled public declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies for the new functions: none; body is written from its listing.
// Function16ee20, PlayerCharacter::singleton, TESPackageBase, TESPackageBase::~TESPackageBase: GUESS(low)
// 0x7c2f90 TESPackage::~TESPackage
#include "TESPackage_7c2f90.h"

void Function16ee20(void* a_list, TESPackage* a_package);

TESPackage::TESPackage()
{
}

TESPackage::~TESPackage()
{
    if (PlayerCharacter::singleton) {
        Function16ee20(PlayerCharacter::singleton->unknown70, this);
    }
}

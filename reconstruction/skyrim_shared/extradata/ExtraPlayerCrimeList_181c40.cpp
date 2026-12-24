// Source exposure: mixed (sibling source momusdigital/f4_decomp; executable RTTI; community declarations; the pinned image listing).
// Code origin: adapted from the sibling body cited in the header, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x181c40 ExtraPlayerCrimeList_181c40::ExtraPlayerCrimeList_181c40
// CI hash: 0x181c40 ??0ExtraPlayerCrimeList_181c40@@QEAA@PEAVCrime@@@Z
// Adapted bodies: the compared constructor (sibling, see the header).
#include "ExtraPlayerCrimeList_181c40.h"

// Makes a crime list and puts the crime into it, if there is one.
ExtraPlayerCrimeList_181c40::ExtraPlayerCrimeList_181c40(Crime* a_crime)
{
    crimes = new CrimeList181c40();
    crimes->AddHead(a_crime);
}

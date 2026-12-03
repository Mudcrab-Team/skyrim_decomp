// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction from the pinned image listing.
// Drafted by gpt-6.1-sol, Engineer p105 box3. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x28f0d0 TESSoulGem::InitImpl
// 0x28f1e0 TESSoulGem::~TESSoulGem
// 0x28efd0 TESSoulGem::LoadImpl
// 0x28ef00 TESSoulGem::Function28ef00
#include "TESSoulGem.h"
TESSoulGem::TESSoulGem() {}
TESSoulGem::~TESSoulGem() { TESForm::ClearData(); }
inline bool SoulPointerPresent(const TESSoulGem* pointer) { return pointer!=nullptr; }

const char* TESSoulGem::Function28ef00(std::int32_t a_level)
{
    const char* result = nullptr;
    switch (a_level) {
    case 0:
        result = gSoulLevelNameNone;
        break;
    case 1:
        result = gSoulLevelNamePetty;
        break;
    case 2:
        result = gSoulLevelNameLesser;
        break;
    case 3:
        result = gSoulLevelNameCommon;
        break;
    case 4:
        result = gSoulLevelNameGreater;
        break;
    case 5:
        result = gSoulLevelNameGrand;
        break;
    }
    return result;
}




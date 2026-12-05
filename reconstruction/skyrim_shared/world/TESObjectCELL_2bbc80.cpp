// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from binary analysis; declarations from CommonLibSSE-NG (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x2bbc80 TESObjectCELL::Function2bbc80
// CI hash: 0x2bbc80 ?Function2bbc80@TESObjectCELL@@QEAAXXZ
#include "TESObjectCELL_2bbc80.h"
#include "bscore/AutoMemContext.h"
#include <new>

void TESObjectCELL::Function2bbc80()
{
    AutoMemContext memContext(0x6A);
    if (cellData) {
        if (cellFlags & 1) {
            delete static_cast<INTERIOR_DATA*>(cellData);
        } else {
            static_cast<EXTERIOR_DATA*>(cellData)->Function2d38c0(1);
        }
        cellData = nullptr;
    }
    if (cellFlags & 1) {
        cellData = new INTERIOR_DATA();
    } else {
        cellData = new EXTERIOR_DATA();
    }
}

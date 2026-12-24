// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3bfa30 TESNPC::RemoveHeadPart
// CI hash: 0x3bfa30 ?RemoveHeadPart@TESNPC@@QEAAXPEAVBGSHeadPart@@@Z
#include "TESNPC_3bfa30.h"

// Takes every entry of the head part out of the list; the list is built again only when something was removed.
void TESNPC::RemoveHeadPart(BGSHeadPart* a_headPart)
{
    BSScrapArray<BGSHeadPart*> kept(numHeadParts);
    for (std::uint32_t i = 0; i < numHeadParts; ++i) {
        BGSHeadPart* const& headPart = headParts[i];
        if (a_headPart != headPart) {
            kept.push_back(headPart);
        }
    }
    if (kept.size != numHeadParts) {
        FreeHeadParts_3c5850();
        if (kept.size != 0) {
            std::uint32_t count = numHeadParts;
            CopyHeadParts_3c5960(kept.begin(), kept.size, headParts, count);
            numHeadParts = static_cast<std::uint8_t>(count);
        }
    }
}

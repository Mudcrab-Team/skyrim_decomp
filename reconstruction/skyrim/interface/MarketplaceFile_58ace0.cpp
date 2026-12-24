// Source exposure: mixed (the run-time type information of the image; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x58ace0 MarketplaceFile::Slot10
// CI hash: 0x58ace0 ?Slot10@MarketplaceFile@@UEAAX_N@Z
// 0x58ad90 MarketplaceFile::Slot11
// CI hash: 0x58ad90 ?Slot11@MarketplaceFile@@UEAAX_N@Z
// 0x58afd0 MarketplaceFile::Slot14
// CI hash: 0x58afd0 ?Slot14@MarketplaceFile@@UEAAX_N@Z
// Adapted bodies: the three setters follow the getters of MarketplaceFile (skyrim/interface/MarketplaceFile_589440.cpp).
#include "MarketplaceFile_58ace0.h"

// Keeps the first flag, then reads the attributes of the content again, changes that one and saves them.
void MarketplaceFile::Slot10(bool a_value)
{
    unk8A = a_value;
    ContentInfo info(path ? path : g_emptyText);
    if (info.Load()) {
        Set15bd8e0(&info, a_value);
        Save58c530(&info);
    }
}

// Changes the second flag in the saved attributes only; the object keeps no copy.
void MarketplaceFile::Slot11(bool a_value)
{
    ContentInfo info(path ? path : g_emptyText);
    if (info.Load()) {
        Set15bd860(&info, a_value);
        Save58c530(&info);
    }
}

// Keeps the third flag, then changes it in the saved attributes.
void MarketplaceFile::Slot14(bool a_value)
{
    unk8B = a_value;
    ContentInfo info(path ? path : g_emptyText);
    if (info.Load()) {
        Set15bd8d0(&info, a_value);
        Save58c530(&info);
    }
}

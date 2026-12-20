// Source exposure: mixed (local pinned-image analysis and published declarations).
// Code origin: reconstructed from local observations with adapted sibling helpers declared in header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator= (declared in BSPortalGraphEntry_fd9370.h).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfd9370 BSPortalGraphEntry::~BSPortalGraphEntry
// CI hash: 0xfd9370 ??1BSPortalGraphEntry@@UEAA@XZ
// Cookbook: 0xfd9370 29, 30
#include "BSPortalGraphEntry_fd9370.h"

inline void BSPortalGraphEntry::ClearVisibility()
{
    portalVisibilityLock.LockForWrite();
    visibilityMap.Clear();
    portalVisibilityLock.UnlockWriteNoexcept();

    multiBoundRoomRoot.Reset();
}

// Releases cached portal visibility state, accumulated rooms, and owned subobjects.
BSPortalGraphEntry::~BSPortalGraphEntry()
{
    ClearVisibility();
    multiBoundRoomAccumList.Clear();
    multiBoundRoomRoot.Reset();
    portalGraph = nullptr;
    cellId = 0;
}

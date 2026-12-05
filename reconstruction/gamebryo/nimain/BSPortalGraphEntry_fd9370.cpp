// Source exposure: mixed (local pinned-image analysis and published declarations).
// Code origin: original reconstruction from local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer ref-release declared in BSPortalGraphEntry_fd9370.h.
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

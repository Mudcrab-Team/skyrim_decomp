// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120c80 GRefCountImplCore::GRefCountImplCore
// CI hash: 0x120c80 ??0GRefCountImplCore@@QEAA@XZ
// Adapted bodies: none.
#include "GRefCountImplCore_120c80.h"

// Starts with one reference.
GRefCountImplCore::GRefCountImplCore()
{
    _refCount = 1;
}

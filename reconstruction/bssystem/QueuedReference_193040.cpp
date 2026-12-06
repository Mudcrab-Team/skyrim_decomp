// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x193040 QueuedReference::ctor
// CI hash: 0x193040 ??0QueuedReference@@QEAA@AEBII@Z
// Adapted bodies: none
#include "QueuedReference_193040.h"

QueuedReference::QueuedReference(const std::uint32_t& a_handle, std::uint32_t a_priority) :
    QueuedModel(a_priority),
    unk90{},
    handle(a_handle),
    unk2C8(nullptr),
    unk2D0(nullptr),
    unk2D8(false)
{
}

// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x197ea0 QueuedHead::ctor
// 0x19c060 QueuedHead::dtor_deleting
// CI hash: 0x197ea0 ??0QueuedHead@@QEAA@V?$BSPointerHandle@VTESObjectREFR@@@@IPEAVQueuedFile@@@Z
// CI hash: 0x19c060 ??_GQueuedHead@@UEAAPEAXI@Z
#include "QueuedHead.h"

QueuedHead::QueuedHead(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority, QueuedFile* a_parent) :
    QueuedFile(a_priority, a_parent),
    ref(a_ref),
    unk40(nullptr),
    unk48(nullptr)
{
}

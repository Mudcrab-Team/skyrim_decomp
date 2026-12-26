// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xff5d10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSSubIndexTriShape_ff5f20::CopyMembers, from the copy inside the merged 0xff5d10 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff5d10.cpp)
// 0xff5f20 BSSubIndexTriShape_ff5f20::CopyMembers
// CI hash: 0xff5f20 ?CopyMembers@BSSubIndexTriShape_ff5f20@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
#include "BSSubIndexTriShape_ff5f20.h"

// Copy the base members, then replace the segment data of the destination with a copy of this shape's.
void BSSubIndexTriShape_ff5f20::CopyMembers(BSSubIndexTriShape_ff5f20* a_dest, NiCloningProcess& a_cloning)
{
    BSTriShape::CopyMembers(a_dest, a_cloning);

    if (a_dest->segmentData != nullptr) {
        delete[] a_dest->segmentData;
    }

    if (segmentData != nullptr) {
        a_dest->numSegments = numSegments;
        a_dest->unk170 = unk170;
        a_dest->segmentData = new SegmentData[numSegments];
        a_dest->unkSegCount = unkSegCount;
        for (std::uint32_t i = 0; i < numSegments; ++i) {
            a_dest->segmentData[i] = segmentData[i];
        }
    } else {
        a_dest->segmentData = nullptr;
        a_dest->numSegments = 0;
    }
}

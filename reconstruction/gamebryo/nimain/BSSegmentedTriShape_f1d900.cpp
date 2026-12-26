// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names through its cited model).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xff5d10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSSegmentedTriShape_f1d900::CopyMembers, from the copy inside the merged 0xff5d10 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff5d10.cpp)
// 0xf1d900 BSSegmentedTriShape_f1d900::CopyMembers
// CI hash: 0xf1d900 ?CopyMembers@BSSegmentedTriShape_f1d900@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
#include "BSSegmentedTriShape_f1d900.h"

// Copy the base members, then replace the segments of the destination with a copy of these.
void BSSegmentedTriShape_f1d900::CopyMembers(BSSegmentedTriShape_f1d900* a_dest, NiCloningProcess& a_cloning)
{
    NiTriShape_f1d900::CopyMembers(a_dest, a_cloning);

    if (a_dest->segments != nullptr) {
        delete[] a_dest->segments;
    }

    if (segments != nullptr) {
        a_dest->numSegments = numSegments;
        a_dest->unk148 = unk148;
        a_dest->segments = new Segment_f1d900[numSegments];
        for (std::uint32_t i = 0; i < numSegments; ++i) {
            a_dest->segments[i] = segments[i];
        }
    } else {
        a_dest->segments = nullptr;
        a_dest->numSegments = 0;
    }
}

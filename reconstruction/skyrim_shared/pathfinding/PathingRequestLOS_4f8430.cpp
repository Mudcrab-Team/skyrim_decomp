// Source exposure: binary-analysis (the pinned image listing and its run-time type information); CrashLogger PDB names; merged headers.
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x4f8430 PathingRequestLOS::Load
// CI hash: 0x4f8430 ?Load@PathingRequestLOS@@QEAAXAEAVBSPathingStreamRead@@@Z
#include "PathingRequestLOS_4f8430.h"

// Reads the request back from a stream: the base, the number of points, the points and the settings.
void PathingRequestLOS::Load(BSPathingStreamRead& a_stream)
{
    PathingRequest::Load(a_stream);
    LoadPoints(a_stream);
    a_stream.ReadFloat(unk120);
    LoadPoint(a_stream, unk124);
    a_stream.ReadFloat(unk130);
}

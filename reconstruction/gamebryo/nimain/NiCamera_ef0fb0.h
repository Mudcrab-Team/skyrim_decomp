// Source exposure: mixed (local pinned-image analysis and labelled declarations; community declarations from CommonLibSSE-NG, CrashLogger PDB names); gamebryo/nimain/NiCamera_152e220.h labelled there.
// Code origin: adapted from this project's reconstruction of 0xef1180 (gamebryo/nimain/NiCamera_ef1180.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiPoint3, WorldPtToScreenPt3, left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCameraProjection, worldToCam, unrecovered, port: GUESS(low)
// x, y, z: from gamebryo/nimain/NiCamera_152e220.h, labelled there
// in, invW, matrix, projection, w, xOut, yOut, zOut, zeroTolerance: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

#include "NiCamera_152e220.h"

template <class T>
struct NiRect
{
    T left;
    T right;
    T top;
    T bottom;
};

struct NiCameraProjection
{
    float worldToCam[4][4];
    unsigned char unrecovered[0x24];
    NiRect<float> port;
};  // compared: 0xef0fb0
static_assert(offsetof(NiCameraProjection, port) == 0x64, "port offset");

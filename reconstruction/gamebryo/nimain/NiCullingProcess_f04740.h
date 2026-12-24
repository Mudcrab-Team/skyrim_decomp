// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_4_o2.cpp:941
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCullingProcess, NiPlane, NiFrustum, NiFrustumPlanes, NiVisibleArray, NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// useVirtualAppend, visibleSet, camera, frustum, planes, customCullPlanes, cameraRelatedUpdates, updateAccumulateFlag, ignorePreprocess, doCustomCullPlanes, normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, unk121: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kAllPlanes: GUESS(low)
// enablePlaneOptimization: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::NiCullingProcess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCamera;
class NiVisibleArray;

class NiPlane
{
public:
    NiPlane();

    float normal[3];  // 00
    float constant;   // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

class NiFrustum
{
public:
    NiFrustum(float a_left, float a_right, float a_top, float a_bottom, float a_near, float a_far, bool a_ortho);

    float fLeft;          // 00
    float fRight;         // 04
    float fTop;           // 08
    float fBottom;        // 0C
    float fNear;  // 10
    float fFar;   // 14
    bool  bOrtho;         // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

class NiFrustumPlanes
{
public:
    static constexpr std::uint32_t kAllPlanes = 0x3F;

    NiFrustumPlanes() : activePlanes(kAllPlanes), basePlaneStates(kAllPlanes) {}

    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};

class NiCullingProcess
{
public:
    explicit NiCullingProcess(NiVisibleArray* a_visibleSet);  // compared: 0xf04740
    NiCullingProcess(NiVisibleArray* a_visibleSet, bool a_useVirtualAppend);  // compared: 0xf048b0
    virtual ~NiCullingProcess();

    bool            useVirtualAppend;       // 008
    NiVisibleArray* visibleSet;             // 010
    NiCamera*       camera;                 // 018
    NiFrustum       frustum;                // 020
    NiFrustumPlanes planes;                 // 03C
    NiFrustumPlanes customCullPlanes;       // 0AC
    bool            cameraRelatedUpdates;   // 11C
    bool            updateAccumulateFlag;   // 11D
    bool            ignorePreprocess;       // 11E
    bool            doCustomCullPlanes;     // 11F
    bool            enablePlaneOptimization;  // 120
    bool            unk121;                 // 121
};
static_assert(offsetof(NiCullingProcess, customCullPlanes) == 0xAC, "customCullPlanes offset");
static_assert(offsetof(NiCullingProcess, unk121) == 0x121, "unk121 offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

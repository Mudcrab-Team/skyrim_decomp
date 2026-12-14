// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: SKELETON_TODO_CODE_ORIGIN (state the actual origin and any adaptation)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// RaceSexCamera, RaceSexCamera::Function558cf0, RaceSexCamera::~RaceSexCamera, RaceSexCamera::SetCameraRoot, RaceSexCamera::Update, TESCamera::~TESCamera, TESCamera::SetCameraRoot, TESCamera::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08, unknown38: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// TODO type NiNode: used by value: supply a permitted declaration before compiling.

class TESCamera
{
public:
    virtual ~TESCamera();  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();  // 02
    std::uint8_t unknown08[0x30];  // 08
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class RaceSexCamera : public TESCamera
{
public:
    virtual ~RaceSexCamera() ;  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root) ;  // 01
    virtual void Update() ;  // 02
    void Function558cf0();  // compared: 0x558cf0; TODO signature: no community declaration, read it from the listing

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown38[0x20];  // 38
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera size");

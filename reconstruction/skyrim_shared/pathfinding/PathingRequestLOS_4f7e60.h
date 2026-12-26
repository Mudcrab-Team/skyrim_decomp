// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS: EXE_RTTI STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f7e60. The CrashLogger PDB names the function after a CombatPathT instance, which that descriptor contradicts
// BSPathingRequest, PathingRequest and their parts: from PathingRequestRotate_4f8e60.h, labelled there
// BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUnk120Default, unk100, unk108, unk120, unk124, unk128, unk12C, unk130: GUESS(low); the members are named by offset
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSTDerivedCreator.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "PathingRequestRotate_4f8e60.h"

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts without an object.
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<void>) == 0x8, "BSTSmartPointer size");

// A request for a path to a place in line of sight.
class PathingRequestLOS : public PathingRequest
{
public:
    static constexpr float kUnk120Default = 500.0f;

    // Starts without targets; the one setting that is not clear presumably is a distance.
    PathingRequestLOS() :
        unk120(kUnk120Default),
        unk124(0),
        unk128(0),
        unk12C(0),
        unk130(0)
    {
    }

    BSTSmartPointer<void> unk100;  // 100
    BSTArray<void*>       unk108;  // 108
    float                 unk120;  // 120
    std::uint32_t         unk124;  // 124
    std::uint32_t         unk128;  // 128
    std::uint32_t         unk12C;  // 12C
    std::uint32_t         unk130;  // 130
};
static_assert(offsetof(PathingRequestLOS, unk100) == 0x100, "PathingRequestLOS::unk100 offset");
static_assert(offsetof(PathingRequestLOS, unk108) == 0x108, "PathingRequestLOS::unk108 offset");
static_assert(offsetof(PathingRequestLOS, unk120) == 0x120, "PathingRequestLOS::unk120 offset");
static_assert(offsetof(PathingRequestLOS, unk128) == 0x128, "PathingRequestLOS::unk128 offset");
static_assert(offsetof(PathingRequestLOS, unk130) == 0x130, "PathingRequestLOS::unk130 offset");
static_assert(sizeof(PathingRequestLOS) == 0x138, "the allocation size the creator requests");

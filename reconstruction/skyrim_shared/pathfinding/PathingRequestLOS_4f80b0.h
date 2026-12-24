// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS, PathingRequest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CountedObject4f80b0, unk00, refCount, Point4f80b0, x, y, z, PointArray4f80b0, CopyTo_4f8520, a_to, a_rhs, unk08, unk100, points, unk120, plane, Plane4f80b0, normal, constant, a_normal, a_constant: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_8_f4.cpp:185 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_73c7e0.h"

// guess: a point; three floats that start as zero.
struct Point4f80b0
{
    Point4f80b0() : x(0.0f), y(0.0f), z(0.0f) {}
    Point4f80b0(const Point4f80b0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Point4f80b0& operator=(const Point4f80b0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point4f80b0) == 0xC, "Point4f80b0 size");

// guess: a point or direction with one more value, as a plane has.
struct Plane4f80b0
{
    Plane4f80b0() {}
    Plane4f80b0(const Point4f80b0& a_normal, float a_constant) : normal(a_normal), constant(a_constant) {}

    Point4f80b0 normal;    // 00
    float       constant;  // 0C
};
static_assert(sizeof(Plane4f80b0) == 0x10, "Plane4f80b0 size");

// The merged BSTArray has no copy member.
class PointArray4f80b0 : public BSTArray<Point4f80b0>
{
public:
    ~PointArray4f80b0();  // 0x4f86b0, declared only

    void CopyTo_4f8520(PointArray4f80b0& a_to) const;  // 0x4f8520, declared only
};
static_assert(sizeof(PointArray4f80b0) == 0x18, "PointArray4f80b0 size");

// The shared object of the request; only its reference count is known.
struct CountedObject4f80b0
{
    std::uint8_t unk00[0x80];  // 00
    long         refCount;     // 80
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (a_rhs._ptr) {
            _InterlockedIncrement(&a_rhs._ptr->refCount);  // holders on several threads share the count
        }
    }
    ~BSTSmartPointer();  // 0x4f8730, declared only

    T* _ptr;  // 00
};

class PathingRequest
{
public:
    PathingRequest(const PathingRequest& a_rhs);  // callee at 0x4e32b0, declared only
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request for a path to a place in line of sight.
class PathingRequestLOS : public PathingRequest
{
public:
    PathingRequestLOS(const PathingRequestLOS& a_rhs);  // compared: 0x4f80b0
    ~PathingRequestLOS() override;

    BSTSmartPointer<CountedObject4f80b0> unk100;  // 100
    PointArray4f80b0                     points;  // 108
    float                                unk120;  // 120
    Plane4f80b0                          plane;   // 124
};
static_assert(offsetof(PathingRequestLOS, points) == 0x108, "PathingRequestLOS::points offset");
static_assert(offsetof(PathingRequestLOS, unk120) == 0x120, "PathingRequestLOS::unk120 offset");
static_assert(sizeof(PathingRequestLOS) == 0x138, "PathingRequestLOS size");

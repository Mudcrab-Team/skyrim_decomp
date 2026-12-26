// Source exposure: binary-analysis (the pinned image listing and its run-time type information); CrashLogger PDB names; merged headers.
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS, PathingRequest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStreamRead: EXE_RTTI
// PathingRequest::Load, PathingRequestLOS::Load, PathingRequestLOS::LoadPoint, PathingRequestLOS::LoadPoints, a_stream, a_point, a_value, ReadFloat, Slot02, Slot03, ReadUInt32, unk08, unk100, points, unk120, unk124, unk130: GUESS(low); the slots as in the merged unit for 0x11eb910, which writes the same kinds of values
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_4f88d0.h"

// Reads single values; declared up to the last slot used here.
class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();                    // 00
    virtual bool ReadFloat(float& a_value);            // 01
    virtual bool Slot02(std::uint64_t& a_value);       // 02
    virtual bool Slot03(std::int64_t& a_value);        // 03
    virtual bool ReadUInt32(std::uint32_t& a_value);   // 04
};

class PathingRequest
{
public:
    virtual ~PathingRequest();

    void Load(BSPathingStreamRead& a_stream);  // callee at 0x4e3390, declared only

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request for a path to a place in line of sight.
class PathingRequestLOS : public PathingRequest
{
public:
    void Load(BSPathingStreamRead& a_stream);  // compared: 0x4f8430

    // Reads the three parts of a point.
    static void LoadPoint(BSPathingStreamRead& a_stream, Element4f8890& a_point)
    {
        a_stream.ReadFloat(a_point.x);
        a_stream.ReadFloat(a_point.y);
        a_stream.ReadFloat(a_point.z);
    }

    // Reads the number of points and then the points.
    void LoadPoints(BSPathingStreamRead& a_stream)
    {
        std::uint32_t count;
        a_stream.ReadUInt32(count);
        ResizeArray_4f88d0(&points, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            LoadPoint(a_stream, static_cast<Element4f8890*>(points.QBuffer())[i]);
        }
    }

    void*         unk100;  // 100
    Array_4f88d0  points;  // 108
    float         unk120;  // 120
    Element4f8890 unk124;  // 124; guess: a point as well
    float         unk130;  // 130
};
static_assert(offsetof(PathingRequestLOS, points) == 0x108, "PathingRequestLOS::points offset");
static_assert(offsetof(PathingRequestLOS, unk120) == 0x120, "PathingRequestLOS::unk120 offset");
static_assert(sizeof(PathingRequestLOS) == 0x138, "PathingRequestLOS size");

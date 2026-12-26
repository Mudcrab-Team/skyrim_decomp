// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; sibling source; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the cited sibling
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none; the compared destructor is the one the compiler writes for the class
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathingrequesthide.cpp:14
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathingrequesthide.cpp:47
// PathingRequestHide, PathingRequest: EXE_RTTI
// PathingRequestHide::PathingRequestHide, PathingRequest::~PathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, BSPathingLocation::~BSPathingLocation: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ThreatLocation, fMinHideDistance: SYMBOLS(fo4-pdb)
// PathingRequest::unk08, BSPathingLocation::unk00, unk134: GUESS(low); storage the compared code does not use
#pragma once

#include <cstddef>
#include <cstdint>

// Its own bases, BSPathingRequest and the reference count, are part of the storage here.
class PathingRequest
{
public:
    virtual ~PathingRequest();  // external: 0x4e3290

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

struct BSPathingLocation
{
    ~BSPathingLocation();  // external: 0x11b6ab0

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A request for a place that is hidden from a threat.
class PathingRequestHide : public PathingRequest
{
public:
    PathingRequestHide();

    BSPathingLocation ThreatLocation;    // 100
    float             fMinHideDistance;  // 130
    std::uint32_t     unk134;            // 134
};
static_assert(offsetof(PathingRequestHide, ThreatLocation) == 0x100, "PathingRequestHide::ThreatLocation offset");
static_assert(offsetof(PathingRequestHide, fMinHideDistance) == 0x130, "PathingRequestHide::fMinHideDistance offset");
static_assert(sizeof(PathingRequestHide) == 0x138, "PathingRequestHide size");

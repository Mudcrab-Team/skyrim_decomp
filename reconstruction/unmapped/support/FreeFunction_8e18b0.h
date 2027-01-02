// Source exposure: mixed (the pinned image listing; through the included header: CrashLogger PDB names, community declarations, sibling code and names, type information of the executable).
// Code origin: original reconstruction from the pinned image listing; the location, node, solution and array classes come from the included header of the merged Pathing_11be0f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExpiredNavmeshesAutoReadLock, BSFastNavmeshEdgeHandle, NavMeshTrianglePoint, spRequest, spSolution, eState, currentLocation: as in the merged PathingRequestClosestGoal_4f2d70.h, FreeFunction_502ce0.h, BSPathingLocation_11b6fc0.h and CombatPathBuilderStandard_8e0a50.h, labelled there
// Function8e18b0, Function8df780, Function8e4e70, Function11b6fc0, Function11b6ae0, CombatPathRequest_8e18b0, CombatPathSearch_8e18b0, CombatPathBuilder_8e18b0, EdgeArray_8e18b0, EdgeStorage_8e18b0 and their members, g_partialPathDistance_8e18b0, niPointZero, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/Pathing_11be0f0.h"

class BSNavmesh;
struct BSFastNavmeshEdgeHandle;
struct CombatPathSearch_8e18b0;

extern const NiPoint3 niPointZero;                   // data at 0x331c458
extern float          g_partialPathDistance_8e18b0;  // data at 0x20a3d18, the value of a setting

// Keeps navmeshes that are no longer used alive while it stands.
class ExpiredNavmeshesAutoReadLock
{
public:
    ExpiredNavmeshesAutoReadLock();   // callee at 0x11c1260
    ~ExpiredNavmeshesAutoReadLock();  // callee at 0x11c1290

    std::uint8_t unk00;  // 00
};

// A triangle of a navmesh and a point.
struct NavMeshTrianglePoint
{
    NavMeshTrianglePoint() : point(0.0f, 0.0f, 0.0f) {}

    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    NiPoint3      point;     // 10
};
static_assert(offsetof(NavMeshTrianglePoint, point) == 0x10, "point offset");

// The scratch block of an array. The allocator of the included header has its destructor out of line; here it is part of the array's.
struct EdgeStorage_8e18b0
{
    EdgeStorage_8e18b0() : heap(nullptr), edges(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*                    heap;      // 00
    BSFastNavmeshEdgeHandle* edges;     // 08
    std::uint32_t            capacity;  // 10
};

// The edges that the searches so far could not pass.
struct EdgeArray_8e18b0 : public EdgeStorage_8e18b0, public BSTArrayBase
{
    ~EdgeArray_8e18b0()
    {
        if (edges) {
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(EdgeArray_8e18b0) == 0x20, "EdgeArray_8e18b0 size");

// What a path is asked for. Partial view.
struct CombatPathRequest_8e18b0
{
    static constexpr std::uint8_t  kSnapGoal = 2;
    static constexpr std::uint16_t kAllowPartialPath = 1;

    void Function8e4e70(CombatPathSearch_8e18b0* a_search);  // callee at 0x8e4e70

    // Takes over a location but keeps the client data that was there.
    void SetGoalLocation(const BSPathingLocation& a_location);

    std::uint64_t     unk00[11];     // 00
    BSPathingLocation goalLocation;  // 58
    std::uint64_t     unk88[6];      // 88
    std::uint16_t     retryCount;    // B8
    std::uint16_t     searchFlags;   // BA
};
static_assert(offsetof(CombatPathRequest_8e18b0, goalLocation) == 0x58, "goalLocation offset");
static_assert(offsetof(CombatPathRequest_8e18b0, searchFlags) == 0xBA, "searchFlags offset");

// A search for a way over the triangles of the loaded navmeshes. Partial view.
struct CombatPathSearch_8e18b0
{
    virtual ~CombatPathSearch_8e18b0();                                       // 00
    virtual void Slot01();                                                    // 01
    virtual void Slot02();                                                    // 02
    virtual void Begin(const NavMeshTrianglePoint& a_start, float a_cost);    // 03
    virtual void Slot04();                                                    // 04
    virtual bool Run();                                                       // 05

    std::uint64_t                                         unk008[46];    // 008
    BSTArray<NavMeshTrianglePoint, BSTArrayHeapAllocator> steps;         // 178
    std::uint64_t                                         unk190[9];     // 190
    EdgeArray_8e18b0*                                     blockedEdges;  // 1D8
    std::uint32_t                                         partialPath;   // 1E0
};
static_assert(offsetof(CombatPathSearch_8e18b0, steps) == 0x178, "steps offset");
static_assert(offsetof(CombatPathSearch_8e18b0, partialPath) == 0x1E0, "partialPath offset");

// Builds the path of a fighting actor by a search over triangles. Partial view.
class CombatPathBuilder_8e18b0
{
public:
    enum State : std::int32_t
    {
        kDone = 3,
        kGivenUp = 4
    };

    virtual ~CombatPathBuilder_8e18b0();              // 00
    virtual bool BuildPath();                         // 01
    virtual CombatPathSearch_8e18b0* CreateSearch();  // 02

    CombatPathRequest_8e18b0*                          spRequest;        // 08
    BSPathingSolution*                                 spSolution;       // 10
    BSPathingLocation                                  currentLocation;  // 18
    State                                              eState;           // 48
    std::uint32_t                                      uiStage;          // 4C
    std::uint64_t                                      unk50[14];        // 50
    BSTArray<BSPathingLocation, BSTArrayHeapAllocator> leadIn;           // C0, the way to the start of the search
};
static_assert(offsetof(CombatPathBuilder_8e18b0, eState) == 0x48, "eState offset");
static_assert(offsetof(CombatPathBuilder_8e18b0, leadIn) == 0xC0, "leadIn offset");

bool Function11b6fc0(const BSPathingLocation* a_location, NavMeshTrianglePoint& a_out);   // callee at 0x11b6fc0, the triangle of a location
void Function11b6ae0(BSPathingLocation* a_to, const BSPathingLocation& a_from);           // callee at 0x11b6ae0, assigns a location
bool Function8df780(CombatPathBuilder_8e18b0* a_builder, CombatPathSearch_8e18b0* a_search);  // callee at 0x8df780, guess: smooths the way found

inline void CombatPathRequest_8e18b0::SetGoalLocation(const BSPathingLocation& a_location)
{
    const std::uint8_t clientData = goalLocation.clientData;
    Function11b6ae0(&goalLocation, a_location);
    goalLocation.clientData = clientData;
}

void Function8e18b0(CombatPathBuilder_8e18b0* a_builder);  // compared: 0x8e18b0

// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included header: sibling code and names, symbol-file names, CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing; the search, node, queue, table and array classes come from the included header of the merged BSNavmeshInfoSearch_11c7ec0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TeleportDoorSearch, PathingDoor, BSPathfindingTemporary: EXE_RTTI STANDIN
// TESObjectREFR, TESWorldSpace, TESObjectCELL, DoorTeleportData, GetTeleportData, formFlags, formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// Function4e4cf0, TeleportSpace, TeleportLink, DoorList_4e4cf0, DoorPointer_4e4cf0, DoorLockData_4e4cf0, BaseObject_4e4cf0, SpaceRule, kAny, kSameWorldSpace, kInteriorsOnly, Function310d70, Function2c3060, Function283170, GetWorldSpace, GetCell, GetArrival, GetLocation, IsInitiallyDisabled, Clear, items, capacity, count, baseObject, angle, location, isWorldSpace, worldSpace, cell, door, arrival, doorID, thisSide, otherSide, startSpace, startLocation, goalSpace, spaceRule, maxCost, lockData, doors, doorLockDisposition, Slot*, unk*: GUESS(low)
#pragma once

#include <stddef.h>
#include <stdint.h>
#include <intrin.h>

#include "../../skyrim_shared/pathfinding/BSNavmeshInfoSearch_11c7ec0.h"

class TESObjectREFR;

// The references that a space lists as load doors.
struct DoorList_4e4cf0
{
    // Forgets the references; the buffer stays.
    void Clear()
    {
        if (items) {
            count = 0;
        }
    }

    TESObjectREFR** items;     // 00
    uint32_t        capacity;  // 08
    uint32_t        unk0C;     // 0C
    uint32_t        count;     // 10
    uint32_t        unk14;     // 14
};

class TESWorldSpace
{
public:
    void Function310d70(DoorList_4e4cf0& a_doors);  // callee at 0x310d70, adds the load doors of the worldspace
};

class TESObjectCELL
{
public:
    void Function2c3060(DoorList_4e4cf0& a_doors);  // callee at 0x2c3060, adds the load doors of the cell
};

// Where a load door leads.
struct DoorTeleportData
{
    TESWorldSpace*  GetWorldSpace() const;  // callee at 0x191a00, none for an interior
    TESObjectCELL*  GetCell() const;        // callee at 0x1918a0
    const NiPoint3& GetArrival() const;     // callee at 0x191880
};

class BaseObject_4e4cf0
{
public:
    bool Function283170() const;  // callee at 0x283170, a door to be used as little as possible
};

class TESObjectREFR
{
public:
    DoorTeleportData* GetTeleportData() const;  // callee at 0x301090

    NiPoint3 GetLocation() const
    {
        NiPoint3 result;
        result.x = location.x;
        result.y = location.y;
        result.z = location.z;
        return result;
    }

    bool IsInitiallyDisabled() const { return ((formFlags >> 11) & 1) != 0; }

    uint64_t      unk00[2];    // 00
    uint32_t      formFlags;   // 10
    uint32_t      formID;      // 14
    uint64_t      unk18[5];    // 18
    BaseObject_4e4cf0* baseObject;  // 40
    NiPoint3           angle;       // 48
    NiPoint3           location;    // 54
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "location offset");

// A worldspace, or an interior cell.
struct TeleportSpace
{
    bool           isWorldSpace;  // 00
    TESWorldSpace* worldSpace;    // 08
    TESObjectCELL* cell;          // 10
};

// The load door that leads to a space and the place where one arrives.
struct TeleportLink
{
    TeleportLink() : arrival(0.0f, 0.0f, 0.0f) {}

    TESObjectREFR* door;     // 00
    NiPoint3       arrival;  // 08
};

// A load door as a path sees it.
class PathingDoor : public BSPathingDoor
{
public:
    explicit PathingDoor(uint32_t a_doorID);  // callee at 0x4e0e00
    ~PathingDoor() override;                       // callee at 0x4e0dc0
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05() override;
    bool IsDoorOpen() override;
    bool IsDoorClosed() override;
    bool IsDoorOpening() override;
    bool IsDoorClosing() override;
    bool GetThisSideDoorLoc(BSPathingLocation& a_location) override;
    bool GetOtherSideDoorLoc(BSPathingLocation& a_location) override;
    bool Function4e1630(unsigned int* a_out) override;
    void Slot0D() override;
    void Slot0E() override;
    bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor>& a_matchingDoor) override;
    void Slot10() override;
    void Slot11() override;

    uint32_t     doorID;     // 10
    uint32_t     door;       // 14
    BSPathingLocation thisSide;   // 18
    BSPathingLocation otherSide;  // 48
};
static_assert(sizeof(PathingDoor) == 0x78, "PathingDoor size");

// A counted object on the stack. It owns one share of itself, so that no holder deletes it.
template <class T>
struct BSPathfindingTemporary : public T
{
    explicit BSPathfindingTemporary(uint32_t a_doorID) : T(a_doorID)
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<long*>(&this->_refCount));
    }
    ~BSPathfindingTemporary() override
    {
        // the count is shared across threads
        _InterlockedDecrement(reinterpret_cast<long*>(&this->_refCount));
    }
};

// Holds a door that is handed over as a plain pointer. The smart pointer of the included header has no constructor for that.
struct DoorPointer_4e4cf0 : public BSTSmartPointerIntrusiveRefCount<BSPathingDoor>
{
    explicit DoorPointer_4e4cf0(BSPathingDoor* a_door) : door(a_door) { Acquire(a_door); }
    ~DoorPointer_4e4cf0() { Release(door); }

    BSPathingDoor* door;  // 00
};

// Knows which locked doors an actor can open.
class DoorLockData_4e4cf0 : public BSIntrusiveRefCounted
{
public:
    virtual ~DoorLockData_4e4cf0();                                                      // 00
    virtual uint32_t GetTypeCRC() const = 0;                                             // 01
    // The slots of the two overloads run against the order of declaration.
    virtual bool CanTraverse(const DoorPointer_4e4cf0& a_door) const = 0;                 // 03
    virtual bool CanTraverse(const DoorPointer_4e4cf0& a_door, float& a_cost) const = 0;  // 02
};

// Which spaces a way may lead through.
enum class SpaceRule : int32_t
{
    kAny,
    kSameWorldSpace,  // interiors, and the worldspace of the start
    kInteriorsOnly
};

// Searches the load doors to take from one space to another.
class TeleportDoorSearch : public AStarSearch<TeleportSpace, TeleportLink, 1>
{
public:
    TeleportSpace                    startSpace;           // 150
    NiPoint3                         startLocation;        // 168
    TeleportSpace                    goalSpace;            // 178
    uint64_t                    unk190[4];            // 190
    SpaceRule                        spaceRule;            // 1B0
    float                            maxCost;              // 1B4, no limit when 0
    DoorLockData_4e4cf0*             lockData;             // 1B8
    DoorList_4e4cf0                  doors;                // 1C0
    BSPathing::DOOR_LOCK_DISPOSITION doorLockDisposition;  // 1D8
};
static_assert(offsetof(TeleportDoorSearch, startSpace) == 0x150, "startSpace offset");
static_assert(offsetof(TeleportDoorSearch, startLocation) == 0x168, "startLocation offset");
static_assert(offsetof(TeleportDoorSearch, doorLockDisposition) == 0x1D8, "doorLockDisposition offset");

bool Function4e4cf0(TeleportDoorSearch* a_search, const TeleportDoorSearch::Node* a_node, TeleportDoorSearch::Connections& a_nodes);  // compared: 0x4e4cf0

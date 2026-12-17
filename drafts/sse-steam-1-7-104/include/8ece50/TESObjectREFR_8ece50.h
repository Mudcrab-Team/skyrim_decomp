// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; the array halves follow the repository unit BSMusicManager_11b5050
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathBase8ece50 and its constructor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function8ece50 and its parameters, PathRequest8ece50, PathData8ece50, PathArray8ece50, ArrayStorage8ece50, ArrayCount8ece50, PointPath8ece50, CombatPath8ece50, Create8ecad0, Prepare8da190, SetMode8d95e0, kSingleRequest, the field names: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"

class TESObjectREFR;

struct PathData8ece50
{
    std::uint8_t unk00[0x18];  // 00
    float        value;        // 18
};

struct PathRequest8ece50
{
    static constexpr std::uint32_t kSingleRequest = 1;

    void*           unk00;  // 00
    PathData8ece50* data;   // 08
    std::uint8_t    unk10[0x8];  // 10
    std::uint32_t   type;   // 18
};
static_assert(offsetof(PathRequest8ece50, type) == 0x18, "type offset");

// The allocator half of the array; its routines are out of line in the image.
struct ArrayStorage8ece50
{
    ~ArrayStorage8ece50();  // callee at 0xce0f30
    void Release();         // callee at 0xce0ed0

    void*         entries;  // 00
    std::uint32_t room;     // 08
    std::uint32_t unk0C;    // 0C
};

struct ArrayCount8ece50
{
    ~ArrayCount8ece50();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};

struct PathArray8ece50 : ArrayStorage8ece50, ArrayCount8ece50
{
    explicit PathArray8ece50(const PathRequest8ece50& a_request);  // callee at 0x8eec60
    PathArray8ece50(const PathArray8ece50& a_other);                // callee at 0x8eeb50
    ~PathArray8ece50() { Clear(); }

    void Clear()
    {
        if (entries) {
            Release();
            count = 0;
        }
    }
};
static_assert(sizeof(PathArray8ece50) == 0x18, "pointer, room and count");

class CombatPathBase8ece50
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    explicit CombatPathBase8ece50(TESObjectREFR* a_ref);
    virtual ~CombatPathBase8ece50();

    void Prepare8da190();
    void SetMode8d95e0(std::int32_t a_mode);

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(CombatPathBase8ece50) == 0x38, "CombatPathBase8ece50 size");

// An abstract path over a list of points; only its subclasses are made.
class __declspec(novtable) PointPath8ece50 : public CombatPathBase8ece50
{
public:
    PointPath8ece50(TESObjectREFR* a_ref, const PathArray8ece50& a_points) :
        CombatPathBase8ece50(a_ref),
        unk38(nullptr),
        points(a_points)
    {}

    void*           unk38;   // 38
    void*           unk40;   // 40
    PathArray8ece50 points;  // 48
};
static_assert(offsetof(PointPath8ece50, points) == 0x48, "points offset");

class CombatPath8ece50 : public PointPath8ece50
{
public:
    CombatPath8ece50(TESObjectREFR* a_ref, const PathArray8ece50& a_points) :
        PointPath8ece50(a_ref, a_points)
    {}
    ~CombatPath8ece50() override;
};
static_assert(sizeof(CombatPath8ece50) == 0x60, "allocation size");

class TESObjectREFR
{
public:
    CombatPathBase8ece50* Create8ecad0(PathData8ece50* a_data, float a_value, std::int32_t a_mode);
    CombatPathBase8ece50* Function8ece50(const PathRequest8ece50& a_request, std::int32_t a_mode);
};

// Source exposure: mixed (the executable's run-time type information; the 2013 map; community declarations and adapted bodies through the included headers and merged repo units; momusdigital/fnv_decomp and momusdigital/f3_decomp; the pinned image listing).
// Code origin: original reconstruction of UpdateDestructibleObjects from the pinned image listing; map, accessor and handle-lookup helpers adapted from the merged headers named in Adapted bodies.
// Adapted bodies: NiTMap_1d5130::NiTMap_1d5130, NiTMap_1d5130::~NiTMap_1d5130 and QDestructibleObjects_1d5130 from unmapped/support/FreeFunction_1d6d50.{h,cpp} (MIT; NiTMap::~NiTMap also from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgssceneinfo.cpp:1452 and momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:1117, CC0-1.0); HandleLookup_1d5130::Lookup from skyrim_shared/refs/BSPointerHandle_17ebe0.cpp (MIT); HandleManager17ebe0_1d5130::GetSmartPointer and BSPointerHandleSmartPointer_1d5130 from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgssceneinfo.cpp:1452 (adapted: NiTMap_1d5130::~NiTMap_1d5130; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:1117 (adapted: NiTMap_1d5130::~NiTMap_1d5130; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTMap, DFALL, TESObjectREFR: EXE_RTTI
// Destructible, QDestructibleObjects, DestructibleObjects: SYMBOLS(tesv-2013-map)
// TESForm::sourceFiles, ::formFlags, ::formID, ::inGameFormFlags, ::formType, kDeleted, kDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, NiTMapBase, NiTMapItem, NiPointer, BSHandleRefObject, TaskQueueInterface, QueueUpdateDestructibleObject: from the included headers, labelled there
// Function1d5130, DFALL_1d5130, HandleValue_1d5130, ReferenceHandle_1d5130, NiTMap_1d5130, QDestructibleObjects_1d5130, TESForm_1d5130, HandleEntry_1d5130, HandleLookup_1d5130, HandleManager17ebe0_1d5130, BSPointerHandleSmartPointer_1d5130, g_handleTable_1d5130, g_deltaTime_1d5130, g_taskQueue_1d5130, kMemoryContext_1d5130, kIndexMask, kAgeMask, kInUseBit, kIndexShift, flags, unk04, ptr, unk1B, unk1C, _handle, a_hashSize, a_other, a_handle, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/TaskQueueInterface_667b50.h"
#include "bssystem/NiStream_ee3980.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class TESForm_1d5130
{
public:
    virtual ~TESForm_1d5130();  // 00

    static constexpr std::uint32_t kDeleted  = 0x0020;
    static constexpr std::uint32_t kDisabled = 0x0800;

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm_1d5130) == 0x20, "TESForm_1d5130 size");
static_assert(offsetof(TESForm_1d5130, formFlags) == 0x10, "TESForm_1d5130::formFlags offset");

class TESObjectREFR : public TESForm_1d5130, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

struct HandleValue_1d5130
{
    std::uint32_t _handle;  // 00
};

class ReferenceHandle_1d5130
{
public:
    ReferenceHandle_1d5130() {}

    ReferenceHandle_1d5130(const ReferenceHandle_1d5130& a_other) :
        _handle(a_other._handle)
    {
    }

    HandleValue_1d5130 _handle;  // 00
};
static_assert(sizeof(ReferenceHandle_1d5130) == 4, "ReferenceHandle_1d5130 size");

struct HandleEntry_1d5130
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry_1d5130) == 0x10, "HandleEntry_1d5130 size");

extern HandleEntry_1d5130 g_handleTable_1d5130[];

class HandleLookup_1d5130
{
public:
    static bool Lookup(ReferenceHandle_1d5130& a_handle, NiPointer<TESObjectREFR>& a_out)
    {
        constexpr std::uint32_t kIndexMask  = 0xFFFFF;
        constexpr std::uint32_t kAgeMask    = 0x3F00000;
        constexpr std::uint32_t kInUseBit   = 1u << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle._handle._handle;
        if (handle) {
            const std::uint32_t       index = handle & kIndexMask;
            const std::uint32_t       age   = handle & kAgeMask;
            const HandleEntry_1d5130& entry = g_handleTable_1d5130[index];
            a_out = static_cast<TESObjectREFR*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_handle._handle._handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return a_out.get() != nullptr;
    }
};

class HandleManager17ebe0_1d5130
{
public:
    // noinline: own body at 0x17ebe0 (skyrim_shared/refs/BSPointerHandle_17ebe0.cpp); target calls this lookup out of line
    __declspec(noinline) static bool GetSmartPointer(
        ReferenceHandle_1d5130&   a_handle,
        NiPointer<TESObjectREFR>& a_out)
    {
        return HandleLookup_1d5130::Lookup(a_handle, a_out);
    }
};

class BSPointerHandleSmartPointer_1d5130 : public NiPointer<TESObjectREFR>
{
public:
    explicit BSPointerHandleSmartPointer_1d5130(ReferenceHandle_1d5130& a_handle)
    {
        HandleManager17ebe0_1d5130::GetSmartPointer(a_handle, *this);
    }
};

template <class T>
class DFALL_1d5130;

template <class Key, class T>
class NiTMap_1d5130 : public NiTMapBase<DFALL_1d5130<NiTMapItem<Key, T>>, Key, T>
{
public:
    using Base       = NiTMapBase<DFALL_1d5130<NiTMapItem<Key, T>>, Key, T>;
    using value_type = typename Base::value_type;

    explicit NiTMap_1d5130(std::uint32_t a_hashSize = 37) :
        Base(a_hashSize)
    {
    }

    ~NiTMap_1d5130() override
    {
        Base::RemoveAll();
    }

    value_type* malloc_value() override;                  // 05
    void        free_value(value_type* a_value) override;  // 06
};

inline NiTMap_1d5130<ReferenceHandle_1d5130, std::uint32_t>& QDestructibleObjects_1d5130()
{
    constexpr std::uint32_t kMemoryContext_1d5130 = 0x59;
    AutoMemContext          context(kMemoryContext_1d5130);
    static NiTMap_1d5130<ReferenceHandle_1d5130, std::uint32_t> DestructibleObjects;
    return DestructibleObjects;
}

extern float               g_deltaTime_1d5130;
extern TaskQueueInterface* g_taskQueue_1d5130;

void Function1d5130();  // compared: 0x1d5130

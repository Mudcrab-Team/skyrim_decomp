// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the included headers, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the record array follows unmapped/support/BGSSynchronizedAnimationInstance54d400.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SyncRecordArray_54d7a0 follows SyncRecordArray54d400 in unmapped/support/BGSSynchronizedAnimationInstance54d400.h (this project, MIT).
// Vec3_54d7a0, FormBase_54d7a0, TESObjectREFR_54d7a0, StringPtr_54d7a0, ClipTimer_54d7a0, ClipNode_54d7a0, SyncTransform_54d7a0, SyncClipGenerator_54d7a0, SyncRecord_54d7a0, SyncRecordArray_54d7a0, DebugLog_54d7a0, SyncAnimInstance_54d7a0: GUESS(low) STANDIN
// PrintDebugInfo_54d7a0, Function118990, Function551c60, GetReferenceName, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, LogLine, c_str, data, begin, end, operator[], rotate, translate, scale, x, y, z, time, name, timer, clip, unkB0, flag12A, handle, generator, capacity, heap, local, size, participantCount, records, loadedRecords, pos, raw, unk00, unk04, unk08, unk10, unk18, unk28, unk30, unk50, unk58, unk78, unkE0: GUESS(low)
// kText18ea890, kFmt18ea8a0, kFmt18ea8a8, kFmt18ea8d8, kText18ea910, kText18ea928, kFmt18ea950, kText18ea990, kText18ea9a0, kFormat1817260, kText18ea9b8, kText18ea9d8, kFmt18ea9f0, kEmptyString_1b58020: GUESS(low)
// a_buf, a_size, a_fmt, a_out, a_src, a_index, a_flag0, a_flag1, a_log, a_other: GUESS(low)
// hkQsTransform, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiMatrix3, ToEulerAnglesZXY, BSTArrayIterator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkQsTransform.h"
#include "gamebryo/nimain/NiMatrix3_edf800.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "unmapped/support/BGSSynchronizedAnimationInstance_54e8c0.h"

extern const char kText18ea890[];          // data at 0x18ea890
extern const char kFmt18ea8a0[];           // data at 0x18ea8a0
extern const char kFmt18ea8a8[];           // data at 0x18ea8a8
extern const char kFmt18ea8d8[];           // data at 0x18ea8d8
extern const char kText18ea910[];          // data at 0x18ea910
extern const char kText18ea928[];          // data at 0x18ea928
extern const char kFmt18ea950[];           // data at 0x18ea950
extern const char kText18ea990[];          // data at 0x18ea990
extern const char kText18ea9a0[];          // data at 0x18ea9a0
extern const char kFormat1817260[];        // data at 0x1817260
extern const char kText18ea9b8[];          // data at 0x18ea9b8
extern const char kText18ea9d8[];          // data at 0x18ea9d8
extern const char kFmt18ea9f0[];           // data at 0x18ea9f0
extern const char kEmptyString_1b58020[];  // data at 0x1b58020

extern "C" int Function118990(char* a_buf, std::size_t a_size, const char* a_fmt, ...);  // callee at 0x118990 (sprintf_s)

struct Vec3_54d7a0
{
    Vec3_54d7a0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_54d7a0) == 0x0C, "Vec3_54d7a0 size");

struct FormBase_54d7a0
{
    virtual ~FormBase_54d7a0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_54d7a0) == 0x20, "FormBase_54d7a0 size");

class TESObjectREFR_54d7a0 :
    public FormBase_54d7a0,
    public BSHandleRefObject
{
public:
    const char* GetReferenceName() const;  // callee at 0x2f0b30

    std::uint8_t unk30[0x24];  // 30
    Vec3_54d7a0  pos;          // 54
};
static_assert(offsetof(TESObjectREFR_54d7a0, pos) == 0x54, "TESObjectREFR_54d7a0::pos offset");

struct StringPtr_54d7a0
{
    const char* c_str() const
    {
        return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(raw) & ~std::uintptr_t(1));
    }

    const char* raw;  // 00
};

struct ClipTimer_54d7a0
{
    std::uint8_t unk00[0x10];  // 00
    float        time;         // 10
};
static_assert(offsetof(ClipTimer_54d7a0, time) == 0x10, "ClipTimer_54d7a0::time offset");

struct ClipNode_54d7a0
{
    std::uint8_t     unk00[0x48];  // 00
    StringPtr_54d7a0 name;         // 48
    std::uint8_t     unk50[0x38];  // 50
    ClipTimer_54d7a0* timer;       // 88
};
static_assert(offsetof(ClipNode_54d7a0, name) == 0x48, "ClipNode_54d7a0::name offset");
static_assert(offsetof(ClipNode_54d7a0, timer) == 0x88, "ClipNode_54d7a0::timer offset");

struct SyncTransform_54d7a0
{
    NiMatrix3   rotate;     // 00
    Vec3_54d7a0 translate;  // 24
    float       scale;      // 30
};
static_assert(offsetof(SyncTransform_54d7a0, translate) == 0x24, "SyncTransform_54d7a0::translate offset");
static_assert(sizeof(SyncTransform_54d7a0) == 0x34, "SyncTransform_54d7a0 size");

void Function551c60(SyncTransform_54d7a0* a_out, const hkQsTransform* a_src);  // callee at 0x551c60

// A view of BSSynchronizedClipGenerator. The transform at 0xB0 has the type that the merged
// bshavok/BSSynchronizedClipGenerator_bb04f0.h gives it.
struct SyncClipGenerator_54d7a0
{
    std::uint8_t     unk00[0x50];  // 000
    ClipNode_54d7a0* clip;         // 050
    std::uint8_t     unk58[0x58];  // 058
    hkQsTransform    unkB0;        // 0B0
    std::uint8_t     unkE0[0x4A];  // 0E0
    bool             flag12A;      // 12A
};
static_assert(offsetof(SyncClipGenerator_54d7a0, clip) == 0x50, "clip offset");
static_assert(offsetof(SyncClipGenerator_54d7a0, unkB0) == 0xB0, "unkB0 offset");
static_assert(offsetof(SyncClipGenerator_54d7a0, flag12A) == 0x12A, "flag12A offset");

struct SyncRecord_54d7a0
{
    BSPointerHandle<TESObjectREFR_54d7a0> handle;     // 00
    std::uint32_t                         unk04;      // 04
    SyncClipGenerator_54d7a0*             generator;  // 08
    std::uint64_t                         unk10;      // 10
};
static_assert(sizeof(SyncRecord_54d7a0) == 0x18, "SyncRecord_54d7a0 size");

struct SyncRecordArray_54d7a0
{
    SyncRecord_54d7a0* data() { return capacity < 0 ? local : heap; }
    SyncRecord_54d7a0& operator[](std::uint32_t a_index) { return data()[a_index]; }

    BSTArrayIterator<SyncRecord_54d7a0> begin()
    {
        if (!size) {
            return BSTArrayIterator<SyncRecord_54d7a0>(nullptr);
        }
        return BSTArrayIterator<SyncRecord_54d7a0>(data());
    }

    BSTArrayIterator<SyncRecord_54d7a0> end()
    {
        if (!size) {
            return BSTArrayIterator<SyncRecord_54d7a0>(nullptr);
        }
        return BSTArrayIterator<SyncRecord_54d7a0>(data() + size);
    }

    std::int32_t capacity;  // 00
    union
    {
        SyncRecord_54d7a0* heap;
        SyncRecord_54d7a0  local[3];
    };                   // 08
    std::uint32_t size;  // 50
};
static_assert(offsetof(SyncRecordArray_54d7a0, size) == 0x50, "SyncRecordArray_54d7a0::size offset");

class DebugLog_54d7a0
{
public:
    virtual void Slot00();                                                  // 00
    virtual void Slot01();                                                  // 08
    virtual void Slot02();                                                  // 10
    virtual void Slot03();                                                  // 18
    virtual void Slot04();                                                  // 20
    virtual void Slot05();                                                  // 28
    virtual void LogLine(std::uint32_t a_flag0, std::uint32_t a_flag1, const char* a_fmt, ...);  // 30
};

class SyncAnimInstance_54d7a0
{
public:
    void PrintDebugInfo_54d7a0(DebugLog_54d7a0* a_log);  // compared: 0x54d7a0

    std::uint8_t           unk00[0x1C];       // 00
    std::uint32_t          participantCount;  // 1C
    SyncRecordArray_54d7a0 records;           // 20
    std::uint8_t           unk78[0x18];       // 78
    std::uint32_t          loadedRecords;     // 90
};
static_assert(offsetof(SyncAnimInstance_54d7a0, participantCount) == 0x1C, "participantCount offset");
static_assert(offsetof(SyncAnimInstance_54d7a0, records) == 0x20, "records offset");
static_assert(offsetof(SyncAnimInstance_54d7a0, loadedRecords) == 0x90, "loadedRecords offset");

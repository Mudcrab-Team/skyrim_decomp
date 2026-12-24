// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterSystem, TESWaterSystem::waterObjects, TESWaterSystem::unk0BA, TESWaterObject, TESWaterObject::shape, TESWaterObject::flags, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged water system header has no flags on the water object
// AVObjectFlags52c460, AVObjectFlags52c460::kHidden: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); after NiAVObject::flags and NiAVObject::Flag::kHidden
// TESWaterSystem::SetWaterVisible, AVObjectFlags52c460::IsHidden, AVObjectFlags52c460::SetHidden, AVObjectFlags52c460::AssignHidden, WaterObjectArray, WaterObjectArray::data, WaterObjectArray::capacity, WaterObjectArray::size, kFlagBit1, bits, unk000, unk038, unk0BB, unk00, unk28, a_visible, a_split, a_toggle, a_hidden: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The flag word of a scene object.
class AVObjectFlags52c460
{
public:
    static constexpr std::uint32_t kHidden = 1 << 0;

    bool IsHidden() const { return (bits & kHidden) != 0; }

    void SetHidden(bool a_hidden)
    {
        if (a_hidden) {
            bits |= kHidden;
        } else {
            bits &= ~kHidden;
        }
    }

    void AssignHidden(bool a_hidden) { bits = a_hidden ? (bits | kHidden) : (bits & ~kHidden); }

    std::uint32_t bits;  // 00
};
static_assert(sizeof(AVObjectFlags52c460) == 0x4, "AVObjectFlags52c460 size");

class BSTriShape
{
public:
    std::uint8_t        unk000[0xF4];  // 000
    AVObjectFlags52c460 flags;         // 0F4
};
static_assert(offsetof(BSTriShape, flags) == 0xF4, "BSTriShape::flags offset");

class TESWaterObject
{
public:
    static constexpr std::uint8_t kFlagBit1 = 1 << 1;

    std::uint8_t unk00[0x20];  // 00
    BSTriShape*  shape;        // 20
    std::uint8_t unk28[0x48];  // 28
    std::uint8_t flags;        // 70
};
static_assert(offsetof(TESWaterObject, flags) == 0x70, "TESWaterObject::flags offset");

class WaterObjectArray
{
public:
    TESWaterObject** data;      // 00
    std::uint64_t    capacity;  // 08
    std::uint32_t    size;      // 10
};
static_assert(sizeof(WaterObjectArray) == 0x18, "WaterObjectArray size");

class TESWaterSystem
{
public:
    void SetWaterVisible(bool a_visible, bool a_split, bool a_toggle);  // compared: 0x52c460

    std::uint8_t     unk000[0x20];  // 000
    WaterObjectArray waterObjects;  // 020
    std::uint8_t     unk038[0x82];  // 038
    bool             unk0BA;        // 0BA
    std::uint8_t     unk0BB[0x75];  // 0BB
};
static_assert(offsetof(TESWaterSystem, unk0BA) == 0xBA, "TESWaterSystem::unk0BA offset");
static_assert(sizeof(TESWaterSystem) == 0x130, "TESWaterSystem size");

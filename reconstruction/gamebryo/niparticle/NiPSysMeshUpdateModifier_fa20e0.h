// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPSysMeshUpdateModifier: GUESS(low)
// NiPSysMeshUpdateModifier::PostLinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjView, OwnerView, BasePostLinkObject, Functionfa2320, flagB0, countCA, obj158, items38, word40: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

class ObjView
{
public:
    std::uint8_t unk00[0xB0];
    std::uint8_t flagB0;
    std::uint8_t unkB1[0x19];
    std::uint16_t countCA;
};

class OwnerView
{
public:
    std::uint8_t unk00[0x158];
    ObjView* obj158;
};

// Functionfa2320: GUESS(low); called with the object, the index and the item
void Functionfa2320(ObjView* a_obj, std::uint32_t a_index, void* a_item);

class NiPSysMeshUpdateModifier
{
public:
    void PostLinkObject();  // compared: 0xfa20e0
    void BasePostLinkObject();

    std::uint8_t unk00[0x20];
    OwnerView* owner20;
    std::uint8_t unk28[0x10];
    void** items38;
    std::uint16_t word40;
};
static_assert(offsetof(NiPSysMeshUpdateModifier, owner20) == 0x20, "owner offset");
static_assert(offsetof(NiPSysMeshUpdateModifier, items38) == 0x38, "items offset");
static_assert(offsetof(NiPSysMeshUpdateModifier, word40) == 0x40, "word40 offset");
static_assert(offsetof(ObjView, flagB0) == 0xB0, "flag offset");
static_assert(offsetof(ObjView, countCA) == 0xCA, "count offset");
static_assert(offsetof(OwnerView, obj158) == 0x158, "obj offset");

// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiPSysModifierFloatCtlr::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifierFloatCtlr, NiStream, GetObjectFromLinkID, version100, field48, NiFloatInterpolator: GUESS(low); stand-in shapes sized from the offsets and calls the body uses
#pragma once

#include <cstdint>
#include <cstddef>
#include "gamebryo/nimain/NiPointer.h"
#include "gamebryo/nimain/PortalHeapObject.h"

class NiStream
{
public:
    void* GetObjectFromLinkID();

    std::uint8_t unk00[0x100];
    std::uint32_t version100;  // 100
};

class NiFloatInterpolator : public NiRefObject
{
public:
    static void* operator new(std::size_t bytes) { return PortalHeapObject::operator new(bytes); }

    NiFloatInterpolator(void* a_source);

    std::uint8_t unk10[0x20];
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "NiFloatInterpolator size");

class NiPSysModifierFloatCtlr
{
public:
    void LinkObject(NiStream& stream);  // compared: 0xfc0970

    std::uint8_t unk00[0x48];
    NiPointer<NiFloatInterpolator> field48;  // 48
};
static_assert(offsetof(NiPSysModifierFloatCtlr, field48) == 0x48, "field48 offset");

// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppAssembler: EXE_RTTI
// hkpMoppAssemblerBase, unk00, unk18, hkpMoppCompiler, CreateAssembler: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpMoppAssemblerBase
{
public:
    std::uint8_t unk00[0x8];  // 00
};
class hkpMoppAssembler : public hkReferencedObject, public hkpMoppAssemblerBase
{
public:
    hkpMoppAssembler();  // callee at 0x1124000
    virtual ~hkpMoppAssembler();
    std::uint8_t unk18[0x38];  // 18
};
class hkpMoppCompiler
{
public:
    static hkpMoppAssemblerBase* CreateAssembler();
};

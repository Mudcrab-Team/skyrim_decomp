// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppAssembler: EXE_RTTI STANDIN; only what these functions need is declared
// hkpMoppAssemblerBase, unk00, unk18, hkpMoppCompiler, CreateAssembler, unk19, code: GUESS(low); offsets and sizes are from the listing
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
    hkBool                unk18;        // 18
    std::uint8_t          unk19[0x27];  // 19
    hkArray<std::uint8_t> code;         // 40
};
class hkpMoppCompiler
{
public:
    static hkpMoppAssemblerBase* CreateAssembler();
};

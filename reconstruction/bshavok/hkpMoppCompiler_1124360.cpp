// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1124360 hkpMoppCompiler::CreateAssembler
// CI hash: 0x1124360 ?CreateAssembler@hkpMoppCompiler@@SAPEAVhkpMoppAssemblerBase@@XZ
// Adapted bodies: none
#include "hkpMoppCompiler_1124360.h"

// Makes the assembler.
hkpMoppAssemblerBase* hkpMoppCompiler::CreateAssembler()
{
    return new hkpMoppAssembler;
}

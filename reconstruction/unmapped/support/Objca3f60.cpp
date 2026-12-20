// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkxVertexBuffer, VertexData, clear: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkxVertexBuffer::VertexData::clear; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xca3f60 Objca3f60::Functionca3f60
// CI hash: 0xca3f60 ?Functionca3f60@Objca3f60@@QEAAIXZ
// Adapted bodies: none.
#include "Objca3f60.h"

std::uint32_t Objca3f60::Functionca3f60()
{
    unk08 = 0;
    unk18 = 0;
    unk28 = 0;
    unk38 = 0;
    unk48 = 0;
    unk50 = 0;
    unk58 = 0;
    unk60 = 0;
    return 0;
}

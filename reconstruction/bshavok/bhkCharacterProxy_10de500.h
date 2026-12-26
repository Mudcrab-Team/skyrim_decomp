// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the statements follow the twin 0x10bb030 (leaves/EhContextCreateDerived6.cpp), the bases come from bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x10bb030 (reconstruction/leaves/EhContextCreateDerived6.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// bhkCharacterProxy_10de500: EXE_RTTI STANDIN; the class in the image is bhkCharacterProxy
// bhkCharacterProxy_10de500::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// ProxyPart10de500, unk00, unk20, objectCount, a_value: GUESS(low) STANDIN; the member is built out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"

// The member that holds the rest of the proxy.
class ProxyPart10de500
{
public:
    explicit ProxyPart10de500(std::uint32_t a_value);  // callee at 0x10dd3d0

    std::uint8_t unk00[0x240];  // 00
};

// bhkCharacterProxy, the wrapper of a character proxy. The merged bshavok/bhkCharacterProxy_10deb30.h has no constructor; this view adds it.
class bhkCharacterProxy_10de500 : public bhkSerializable
{
public:
    bhkCharacterProxy_10de500() : unk20(0) { ++objectCount; }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, not reconstructed here
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F, not reconstructed here

    static bhkCharacterProxy_10de500* Create();  // compared: 0x10de500

    static std::uint32_t objectCount;

    ProxyPart10de500 unk20;  // 20
};
static_assert(offsetof(bhkCharacterProxy_10de500, unk20) == 0x20, "bhkCharacterProxy_10de500::unk20 offset");
static_assert(sizeof(bhkCharacterProxy_10de500) == 0x260, "bhkCharacterProxy_10de500 size");

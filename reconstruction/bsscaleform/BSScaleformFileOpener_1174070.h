// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformFileOpener, BSScaleformFileOpener::BSScaleformFileOpener, BSScaleformFileOpener::~BSScaleformFileOpener: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unk10, g_unknownGlobal0, FileOpenerBase: GUESS(low)
#pragma once

#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore() = default;  // 00

    volatile std::uint32_t _refCount{ 1 };  // 08
    std::uint32_t          unk0C;           // 0C (not written here)
    std::uint32_t          unk10{ 10 };     // 10
};

extern std::uint32_t g_unknownGlobal0;

// Intermediate stand-in: clears the global in its constructor body.
class FileOpenerBase : public GRefCountImplCore
{
public:
    FileOpenerBase() { g_unknownGlobal0 = 0; }
};

class BSScaleformFileOpener : public FileOpenerBase
{
public:
    BSScaleformFileOpener();
    virtual ~BSScaleformFileOpener();  // 00
};

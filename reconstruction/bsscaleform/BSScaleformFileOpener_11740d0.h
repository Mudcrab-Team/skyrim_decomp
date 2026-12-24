// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformFileOpener, GFxFileOpenerBase, GFxState, GRefCountImplCore: EXE_RTTI
// GFxFileOpenerBase::~GFxFileOpenerBase, ::OpenFile, ::GetFileModifyTime, ::OpenFileEx, GFile, GFxLog, GFxState::stateType, GRefCountImplCore::~GRefCountImplCore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore::refCount, a_url, a_flags, a_mode, a_log, kFileOpenerContext, context: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstdint>

class GFile;
class GFxLog;

// The reference count of every Scaleform state object. The template bases between this class and GFxState are left out.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00

    // volatile: the community header declares the count volatile
    volatile std::int32_t refCount;  // 08
};

class GFxState : public GRefCountImplCore
{
public:
    std::uint32_t stateType;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

class GFxFileOpenerBase : public GFxState
{
public:
    ~GFxFileOpenerBase() override;                                                                                 // 00
    virtual GFile*       OpenFile(const char* a_url, std::int32_t a_flags, std::int32_t a_mode) = 0;               // 01
    virtual std::int64_t GetFileModifyTime(const char* a_url);                                                     // 02
    virtual GFile*       OpenFileEx(const char* a_url, GFxLog* a_log, std::int32_t a_flags, std::int32_t a_mode);  // 03
};

class BSScaleformFileOpener : public GFxFileOpenerBase
{
public:
    GFile* OpenFile(const char* a_url, std::int32_t a_flags, std::int32_t a_mode) override;                  // 01
    GFile* OpenFileEx(const char* a_url, GFxLog* a_log, std::int32_t a_flags, std::int32_t a_mode) override;  // 03
};

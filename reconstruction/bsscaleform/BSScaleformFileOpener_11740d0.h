// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformFileOpener: EXE_RTTI
// GFxFileOpenerBase, ::OpenFile, ::GetFileModifyTime, ::OpenFileEx, GFile, GFxLog: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_url, a_flags, a_mode, a_log, kFileOpenerContext, context: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstdint>

class GFile;
class GFxLog;

class GFxFileOpenerBase
{
public:
    virtual ~GFxFileOpenerBase();                                                                                  // 00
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

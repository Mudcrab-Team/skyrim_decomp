// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; CrashLogger PDB names; through NiBinaryStream.h, community declarations).
// Code origin: original; the listing and community declarations only
// NiFile::size, file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG types file as std::FILE*, kept as an untyped handle here
// unknown40: GUESS(low); the mode word at 0x40 the compared seek tests, at its measured offset (the PDB types this member OpenMode)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiFile::good: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::seek, bufferAllocSize, bufferReadSize, pos, total, buffer: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include "NiBinaryStream.h"

class NiFile : public NiBinaryStream
{
public:
    virtual bool good() const;  // compared: 0xeaf5b0
    virtual std::uint32_t size() const;  // compared: 0xeadd20
    // compared: 0xeadc50; vtable slot 2, which the target's NiBinaryStream vtable declares, so no override here: the stand-in base above declares only get_info
    virtual void seek(std::int32_t a_offset, std::int32_t a_whence);

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;  // 24
    std::uint32_t pos;  // 28
    std::uint32_t total;  // 2C
    std::uint8_t* buffer;  // 30
    void* file;  // 38
    std::uint32_t unknown40;  // 40
    // good44: GUESS(low)
    bool good44;  // 44
    std::uint8_t unknown45[0x3];  // 45
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

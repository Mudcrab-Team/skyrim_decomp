// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFile, BSFile: EXE_RTTI
// NiFile::seek, BSFile::seek, BSFile::trueFilePos: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFile::Unk_00 to NiFile::Unk_09, NiFile::GetFileSize, NiFile::openMode, NiFile::OpenMode, unk008, unk044, unk048, unk174, g_seekSet, g_seekCur, g_seekEnd: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The origins that seek takes; the engine keeps them as constants in memory.
extern const std::int32_t g_seekSet;  // 0x1a41400
extern const std::int32_t g_seekCur;  // 0x1a41404
extern const std::int32_t g_seekEnd;  // 0x1a41408

// The merged NiFile declares neither seek in its real slot nor the slot that returns the size.
class NiFile
{
public:
    enum OpenMode : std::uint32_t
    {
        kReadOnly = 0
    };

    virtual void          Unk_00();                                              // 00
    virtual void          Unk_01();                                              // 01
    virtual void          Unk_02();                                              // 02
    virtual void          Unk_03();                                              // 03
    virtual void          Unk_04();                                              // 04
    virtual void          Unk_05();                                              // 05
    virtual void          seek(std::int32_t a_offset, std::int32_t a_origin);    // 06; callee at 0xeadc50
    virtual void          Unk_07();                                              // 07
    virtual void          Unk_08();                                              // 08
    virtual void          Unk_09();                                              // 09
    virtual std::uint32_t GetFileSize();                                         // 0A

    std::uint8_t unk008[0x38];  // 008
    OpenMode     openMode;      // 040
    std::uint8_t unk044[0x4];   // 044
};
static_assert(offsetof(NiFile, openMode) == 0x40, "NiFile::openMode offset");
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

class BSFile : public NiFile
{
public:
    void seek(std::int32_t a_offset, std::int32_t a_origin) override;  // compared: 0xebe960

    std::uint8_t  unk048[0x128];  // 048
    std::uint32_t trueFilePos;    // 170
    std::uint8_t  unk174[0xC];    // 174
};
static_assert(offsetof(BSFile, trueFilePos) == 0x170, "BSFile::trueFilePos offset");
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

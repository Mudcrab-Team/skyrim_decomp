// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline read follows the merged skyrim_shared/saveload/BGSLoadGameBuffer_6378a0.h.
// Adapted bodies: Win32FileType::ReadBlock from the merged reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_6378a0.h (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the receiver's identity is unproven
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::FillFromSaveFile, Win32FileType::position, Win32FileType::readCallback, Win32FileType::ReadBlock: GUESS(low); names of the merged units of 0x6378a0 and 0x614290
// Win32FileType::ReadHeader_61f310, Win32FileType::Seek, g_saveFileMagic20b53d8, g_seekFromStart1a41400, kMaxPath, a_buffer, a_offset, a_origin, a_destination, a_byteCount, SlotNN, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Win32FileType;

class BGSLoadGameBuffer
{
public:
    void FillFromSaveFile(Win32FileType* a_file);  // callee at 0x6378a0
};

class Win32FileType
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Seek(std::int32_t a_offset, std::uint32_t a_origin);  // 06

    // Checks the text at the start of the file.
    bool ReadHeader_61f310(BGSLoadGameBuffer* a_buffer);  // compared: 0x61f310

    // Reads through the file's callback and moves the position past what was read.
    std::uint32_t ReadBlock(void* a_destination, std::uint32_t a_byteCount)
    {
        std::uint32_t       read = 1;
        const std::uint32_t result = readCallback(this, a_destination, a_byteCount, &read, 1);
        position += result;
        return result;
    }

    std::uint32_t position;                                                                              // 08
    std::uint32_t unk0C;                                                                                 // 0C
    std::uint32_t (*readCallback)(Win32FileType*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);  // 10
};
static_assert(offsetof(Win32FileType, position) == 0x8, "Win32FileType::position offset");
static_assert(offsetof(Win32FileType, readCallback) == 0x10, "Win32FileType::readCallback offset");

extern const char*         g_saveFileMagic20b53d8;   // the text a save file starts with
extern const std::uint32_t g_seekFromStart1a41400;

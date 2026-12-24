// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stack or scrap buffer follows the merged unmapped/support/FreeFunction_61b120.cpp.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveFormBuffer, BGSSaveGameBuffer: EXE_RTTI
// BGSSaveFormBuffer::sub_140599480, Win32FileType::sub_1405790E0, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the receiver's identity is unproven
// BGSSaveGameBuffer::buffer, BGSSaveGameBuffer::size, BGSSaveGameBuffer::bufferPosition, BGSSaveLoadManager, MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveFormHeader, formID, changeFlags, formType, dataSizeType, version, header, CompressionBuffer6395d0, local, data, Compress632e60, Win32FileType::Function6141a0, Win32FileType::Function6141c0, Win32FileType::WriteBlock, position, writeCallback, g_memoryManager369a810, g_memoryManagerState369ac98, g_saveLoadManager3223e60, a_file, unkNN: GUESS(low)
// MemoryManager::GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_memory);                             // callee at 0xcdfc60
};

class MemoryManager
{
public:
    static MemoryManager& GetSingleton();

    void       SetUpOnce(std::uint32_t* a_state);               // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

inline MemoryManager& MemoryManager::GetSingleton()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.SetUpOnce(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810;
}

// Room for the compressed data: on the stack when it fits, otherwise from the thread's scrap heap.
struct CompressionBuffer6395d0
{
    explicit CompressionBuffer6395d0(std::uint32_t a_size) :
        data(a_size > sizeof(local) ? MemoryManager::GetSingleton().GetThreadScrapHeap(0)->Allocate(a_size, 8) : local)
    {
    }

    ~CompressionBuffer6395d0()
    {
        if (data != local) {
            MemoryManager::GetSingleton().GetThreadScrapHeap(0)->Deallocate(data);
        }
    }

    char  local[0x1000];  // 0000
    void* data;           // 1000
};

class Win32FileType
{
public:
    static std::uint32_t Function6141a0(std::uint32_t a_value);     // the number of bytes a size needs, as a code of two bits
    static std::uint32_t Function6141c0(std::int32_t a_sizeType);  // the number of bytes that code stands for

    void sub_1405790E0(std::uint32_t a_value, std::uint32_t a_sizeType);  // callee at 0x6141e0; writes a size

    // Writes through the file's callback and moves the position past what was written.
    void WriteBlock(const void* a_data, std::uint32_t a_size)
    {
        std::uint32_t count = 1;
        position += writeCallback(this, a_data, a_size, &count, 1);
    }

    std::uint8_t  unk00[0x8];                                                                                          // 00
    std::uint32_t position;                                                                                            // 08
    std::uint8_t  unk0C[0xC];                                                                                          // 0C
    std::uint32_t (*writeCallback)(Win32FileType*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);  // 18
};
static_assert(offsetof(Win32FileType, position) == 0x8, "Win32FileType::position offset");
static_assert(offsetof(Win32FileType, writeCallback) == 0x18, "Win32FileType::writeCallback offset");

class BGSSaveLoadManager
{
public:
    std::uint8_t unk000[0x120];  // 000
    bool         unk120;         // 120
};
static_assert(offsetof(BGSSaveLoadManager, unk120) == 0x120, "BGSSaveLoadManager::unk120 offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;

// Compresses a block; returns the compressed size, or zero when it did not compress.
std::uint32_t Compress632e60(const void* a_source, std::uint32_t a_sourceSize, void* a_destination, std::uint32_t a_destinationSize);  // callee at 0x632e60

#pragma pack(push, 1)
struct SaveFormHeader
{
    std::uint8_t  formID[3];         // 0
    std::uint32_t changeFlags;       // 3
    std::uint8_t  formType : 6;      // 7
    std::uint8_t  dataSizeType : 2;  // 7
    std::uint8_t  version;           // 8
};
#pragma pack(pop)
static_assert(sizeof(SaveFormHeader) == 0x9, "SaveFormHeader size");

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    void sub_140599480(Win32FileType* a_file);  // compared: 0x6395d0

    SaveFormHeader header;  // 18
};
static_assert(offsetof(BGSSaveFormBuffer, header) == 0x18, "BGSSaveFormBuffer::header offset");

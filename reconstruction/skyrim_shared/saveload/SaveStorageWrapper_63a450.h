// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original declarations read from the pinned image listing, plus the class, vtable and member names cited below.
// SaveStorageWrapper, BSMemStorage, BSStorage, BSIntrusiveRefCounted, BSStorage::~BSStorage, GetSize, GetPosition, Seek, Read, Write: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); std::byte and BSStorageDefs::ErrorCode are written as unsigned char* and int because the pinned recipe compiles this unit as C++14
// buffer, bWriteToBuffer, swapBytes, unk0D, unk0E, file, unk28, unk30, WriteBuffer, size, startPtr, curPtr: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

// Intrusive reference count the storage hierarchy starts with.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount;  // 08
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x04, "BSIntrusiveRefCounted size");

// Buffered write block: `size` bytes reserved at `startPtr`, `curPtr` the next byte to write.
struct WriteBuffer
{
    std::uint64_t size;      // 00
    void*         startPtr;  // 08
    void*         curPtr;    // 10
};
static_assert(sizeof(WriteBuffer) == 0x18, "WriteBuffer size");
static_assert(offsetof(WriteBuffer, startPtr) == 0x08, "WriteBuffer startPtr offset");
static_assert(offsetof(WriteBuffer, curPtr) == 0x10, "WriteBuffer curPtr offset");

class BSStorage : public BSIntrusiveRefCounted
{
public:
    virtual ~BSStorage() noexcept;  // 00

    virtual std::size_t GetSize() const = 0;                                              // 01
    virtual std::size_t GetPosition() const = 0;                                          // 02
    virtual int         Seek(std::size_t a_offset, int a_seekMode) const = 0;             // 03
    virtual int         Read(std::size_t a_numBytes, unsigned char* a_bytes) const = 0;   // 04
    virtual int         Write(std::size_t a_numBytes, const unsigned char* a_bytes) = 0;  // 05

    bool          swapBytes;       // 0C
    bool          unk0D;           // 0D
    std::uint16_t unk0E;           // 0E
    WriteBuffer*  buffer;          // 10
    bool          bWriteToBuffer;  // 18
    std::uint8_t  unk19[7];        // 19
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");
static_assert(offsetof(BSStorage, buffer) == 0x10, "BSStorage buffer offset");
static_assert(offsetof(BSStorage, bWriteToBuffer) == 0x18, "BSStorage write-flag offset");

class BSMemStorage : public BSStorage
{
public:
    void*         file;   // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BSMemStorage) == 0x30, "BSMemStorage size");

class SaveStorageWrapper : public BSMemStorage
{
public:
    ~SaveStorageWrapper() override;  // 00

    std::size_t GetSize() const override;                                              // 01
    std::size_t GetPosition() const override;                                          // 02
    int         Seek(std::size_t a_offset, int a_seekMode) const override;             // 03
    int         Read(std::size_t a_numBytes, unsigned char* a_bytes) const override;   // 04
    int         Write(std::size_t a_numBytes, const unsigned char* a_bytes) override;  // 05

    std::uint64_t unk30;  // 30
};
static_assert(sizeof(SaveStorageWrapper) == 0x38, "SaveStorageWrapper size");

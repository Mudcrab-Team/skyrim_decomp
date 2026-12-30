// Source exposure: mixed (the pinned image listing; sibling source momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; Address Library names; through AutoMemContext.h, sibling sources and symbol-file names).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, adjusted to the pinned Skyrim image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSResource::StreamHandle::~StreamHandle, ScaleformFile::FileData::GetData, ScaleformFile::MemoryFile::MemoryFile, and GMemoryFile::GMemoryFile adapted from src/f4staging/f4blk_142110000_4_f4_mbsfixedstring.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0); ScaleformFile::DatabaseBase::Demand adapted from src/f4staging/f4blk_142110000_7_o2.cpp:1228 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_4_f4_mbsfixedstring.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_7_o2.cpp:1228
// BSScaleformFileOpener, GFxFileOpenerBase, GFxState, GRefCountImplCore, GFile, GMemoryFile, GString, GFxLog, GFxLogBase, GMemoryHeap: STANDIN EXE_RTTI
// BSScaleformFileOpener::OpenFile, BSScaleformFileOpener::GetFileModifyTime, BSScaleformFileOpener::OpenFileEx: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSScaleformFileOpener::OpenFileEx: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSResource, BSResource::ID, BSResource::ErrorCode, BSResource::Stream, BSResource::Location: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScaleformFile, ScaleformFile::FileData, ScaleformFile::FileEntry, ScaleformFile::MemoryFile, BSResource::EntryBase, BSResource::StreamHandle: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScaleformFile::FileHandle, ScaleformFile::FileDB, ScaleformFile::ReleaseQueue, ScaleformFile::CArgs, ScaleformFile::EntryCache, ScaleformFile::DatabaseBase, ScaleformFile::EntryRef, ScaleformFile::EntryReader: STANDIN GUESS(low)
// g_scaleformFileDB, g_scaleformHeap, g_openFileErrorFmt, OpenStream, FindEntry, AcquireExisting, DemandEntry, Demand, RegisterStream, Push: GUESS(low)
// unk00, unk0C, unk10, unk18, unkD0, unk110, unk111, unk1F8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_str);
    ~BSFixedString();

    const char* c_str() const { return _data; }

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

namespace BSResource
{
    enum class ErrorCode : std::uint32_t
    {
        kNone = 0,
        kNotExist = 1
    };

    struct ID
    {
        explicit ID(const char* a_path);

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };
    static_assert(sizeof(ID) == 0xC, "BSResource::ID size");

    class Stream
    {
    public:
        virtual ~Stream();  // 00

        std::uint64_t totalSize;  // 08
        // volatile: reference count and flags updated with interlocked compare-exchange
        volatile long flags;      // 10
    };
    static_assert(offsetof(Stream, flags) == 0x10, "BSResource::Stream::flags offset");

    class StreamHandle
    {
    public:
        StreamHandle() : ptr(nullptr) {}

        ~StreamHandle()
        {
            Stream* stream = ptr;
            if (stream) {
                long previous;
                long next;
                long observed = stream->flags;
                do {
                    previous = observed;
                    next = previous - 0x1000;
                    // atomic reference count decrement shared across threads
                    observed = _InterlockedCompareExchange(&stream->flags, next, previous);
                } while (observed != previous);
                if ((next & 0xFFFFF000u) == 0) {
                    delete stream;
                }
            }
        }

        Stream* ptr;  // 00
    };

    ErrorCode OpenStream(const char* a_path, StreamHandle& a_out, bool a_async, bool a_useCache);

    struct EntryBase
    {
        ID nameID;           // 00
        // volatile: entry reference count and state updated atomically
        volatile long ctrl;  // 0C
        Stream* stream;      // 10
    };
    static_assert(offsetof(EntryBase, ctrl) == 0xC, "BSResource::EntryBase::ctrl offset");
}

namespace ScaleformFile
{
    struct FileData
    {
        std::int32_t size;     // 00
        const char* name;      // 08
        std::uint8_t bytes[1]; // 10

        std::uint8_t* GetData() { return size ? bytes : nullptr; }
    };
    static_assert(offsetof(FileData, name) == 0x8, "FileData::name offset");
    static_assert(offsetof(FileData, bytes) == 0x10, "FileData::bytes offset");

    struct FileEntry : BSResource::EntryBase
    {
        std::uint8_t unk18[0x10];  // 18
        FileData* data;            // 28
    };
    static_assert(offsetof(FileEntry, data) == 0x28, "FileEntry::data offset");

    struct FileHandle;

    struct CArgs
    {
        explicit CArgs(const char* a_path) : name(a_path) {}

        BSFixedString name;  // 00
    };
    static_assert(sizeof(CArgs) == 0x8, "ScaleformFile::CArgs size");

    struct EntryReader
    {
        EntryReader();
        ~EntryReader();
    };

    struct EntryCache
    {
        FileEntry* FindEntry(const BSResource::ID& a_id);
        FileEntry* AcquireExisting(const BSResource::ID& a_id);
    };

    struct DatabaseBase
    {
        BSResource::ErrorCode DemandEntry(const char* a_name, FileEntry* a_entry, FileHandle& a_handle, const CArgs& a_args);

        BSResource::ErrorCode Demand(const char* a_name, const BSResource::ID& a_id, FileHandle& a_handle, bool a_createIfNotExist, const CArgs& a_args)
        {
            FileEntry* entry;
            if (a_createIfNotExist) {
                entry = cache.FindEntry(a_id);
            } else {
                entry = cache.AcquireExisting(a_id);
                if (!entry) {
                    EntryReader reader;
                    entry = cache.FindEntry(a_id);
                }
            }
            if (!entry) {
                return BSResource::ErrorCode::kNotExist;
            }
            return DemandEntry(a_name, entry, a_handle, a_args);
        }

        std::uint8_t unk00[0x40];  // 00
        EntryCache cache;          // 40
    };
    static_assert(offsetof(DatabaseBase, cache) == 0x40, "DatabaseBase::cache offset");

    struct ReleaseQueue
    {
        // noexcept: the target's exception data has no terminate state covering Push (0x1177120), which only links into a spin-locked list and cannot throw
        void Push(FileEntry* a_entry, std::uint32_t a_step) noexcept;

        std::uint8_t unk00[0x30];  // 00
        std::uint32_t step;        // 30
    };
    static_assert(offsetof(ReleaseQueue, step) == 0x30, "ReleaseQueue::step offset");

    struct FileDB
    {
        void RegisterStream(const BSResource::ID& a_id, BSResource::StreamHandle& a_stream);

        std::uint8_t unk00[0xD0];    // 000
        DatabaseBase base;           // 0D0
        std::uint8_t unk111[0xE7];   // 111
        ReleaseQueue releaseQueue;   // 1F8
    };
    static_assert(offsetof(FileDB, base) == 0xD0, "FileDB::base offset");
    static_assert(offsetof(FileDB, releaseQueue) == 0x1F8, "FileDB::releaseQueue offset");

    extern FileDB* g_scaleformFileDB;

    struct EntryRef
    {
        FileEntry* entry;  // 00
    };

    struct FileHandle
    {
        FileHandle() : entry(nullptr) {}

        ~FileHandle()
        {
            FileEntry* currentEntry = entry;
            if (currentEntry) {
                FileDB* db = g_scaleformFileDB;
                long current = currentEntry->ctrl;
                bool done;
                do {
                    const long expected = current;
                    if (expected == 0x30000001) {
                        // atomic transition from last-holder state to queued state
                        current = _InterlockedCompareExchange(&currentEntry->ctrl, 0x40000000, expected);
                        if (current == expected) {
                            ReleaseQueue& queue = db->releaseQueue;
                            queue.Push(entry, queue.step + 1);
                            return;
                        }
                        done = false;
                    } else {
                        // atomic reference count decrement shared across threads
                        current = _InterlockedCompareExchange(&currentEntry->ctrl, expected - 1, expected);
                        done = (current == expected);
                    }
                } while (!done);
            }
        }

        FileEntry* entry;  // 00
    };
}

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();                      // 00
    virtual void Unk_01();                       // 01
    virtual void Unk_02();                       // 02
    virtual void Unk_03();                       // 03
    virtual void Unk_04();                       // 04
    virtual void Unk_05();                       // 05
    virtual void Unk_06();                       // 06
    virtual void Unk_07();                       // 07
    virtual void Unk_08();                       // 08
    virtual void Unk_09();                       // 09
    virtual void* Alloc(std::size_t a_size, const void* a_debugInfo);  // 0A
};

extern GMemoryHeap* g_scaleformHeap;

class GString
{
public:
    explicit GString(const char* a_str);

    std::size_t data;  // 00
};
static_assert(sizeof(GString) == 0x8, "GString size");

class GRefCountImplCore
{
public:
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: reference count updated atomically
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;               // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GFile : public GRefCountImplCore
{
public:
    ~GFile() override;  // 00
};

class GMemoryFile : public GFile
{
public:
    GMemoryFile(const char* a_name, std::uint8_t* a_data, std::int32_t a_size)
        : filePath(a_name)
        , fileData(a_data)
        , fileSize(a_size)
        , fileIndex(0)
    {
        valid = (a_name && a_data && a_size > 0) ? true : false;
    }

    ~GMemoryFile() override;  // 00

    GString filePath;         // 10
    std::uint8_t* fileData;   // 18
    std::int32_t fileSize;    // 20
    std::int32_t fileIndex;   // 24
    bool valid;               // 28
};
static_assert(offsetof(GMemoryFile, filePath) == 0x10, "GMemoryFile::filePath offset");
static_assert(offsetof(GMemoryFile, fileData) == 0x18, "GMemoryFile::fileData offset");
static_assert(offsetof(GMemoryFile, fileSize) == 0x20, "GMemoryFile::fileSize offset");
static_assert(offsetof(GMemoryFile, fileIndex) == 0x24, "GMemoryFile::fileIndex offset");
static_assert(offsetof(GMemoryFile, valid) == 0x28, "GMemoryFile::valid offset");
static_assert(sizeof(GMemoryFile) == 0x30, "GMemoryFile size");

namespace ScaleformFile
{
    class MemoryFile : public GMemoryFile
    {
    public:
        static void* operator new(std::size_t a_size)
        {
            return g_scaleformHeap->Alloc(a_size, nullptr);
        }

        static void operator delete(void* a_ptr);

        MemoryFile(EntryRef a_ref, FileHandle& a_handle)
            : GMemoryFile(a_ref.entry->data->name, a_ref.entry->data->GetData(), a_ref.entry->data->size)
            , file(a_ref.entry)
        {
            a_handle.entry = nullptr;
        }

        ~MemoryFile() override;  // 00

        FileEntry* file;  // 30
    };
    static_assert(offsetof(MemoryFile, file) == 0x30, "ScaleformFile::MemoryFile::file offset");
    static_assert(sizeof(MemoryFile) == 0x38, "ScaleformFile::MemoryFile size");
}

class GFxState : public GRefCountImplCore
{
public:
    std::uint32_t stateType;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00
    void LogError(const char* a_fmt, ...);
};

class GFxLog : public GFxState, public GFxLogBase
{
public:
    ~GFxLog() override;  // 00
};

extern const char g_openFileErrorFmt[];

class GFxFileOpenerBase : public GFxState
{
public:
    ~GFxFileOpenerBase() override;                                                                                         // 00
    virtual GFile* OpenFile(const char* a_path, std::int32_t a_openFlags, std::int32_t a_access) = 0;                      // 01
    virtual std::uint32_t GetFileModifyTime(const char* a_path);                                                           // 02
    virtual GFile* OpenFileEx(const char* a_path, GFxLog* a_log, std::int32_t a_openFlags, std::int32_t a_access);         // 03
};

class BSScaleformFileOpener : public GFxFileOpenerBase
{
public:
    GFile* OpenFile(const char* a_path, std::int32_t a_openFlags, std::int32_t a_access) override;                         // 01
    std::uint32_t GetFileModifyTime(const char* a_path) override;                                                          // 02
    GFile* OpenFileEx(const char* a_path, GFxLog* a_log, std::int32_t a_openFlags, std::int32_t a_access) override;        // compared: 0x1174150  // 03
};

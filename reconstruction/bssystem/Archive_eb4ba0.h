// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original declarations and layout from the pinned image listing and cited sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nirefobject.cpp:7 (similar body: NiRefObject::DeleteThis)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niunionbv.cpp:33 (similar body: NiRefObject::DeleteThis)
// Archive, BSArchive, BSArchiveHeader, BSFile, NiFile, NiBinaryStream, NiRefObject, NiPointer, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: NiRefObject::{~NiRefObject, DeleteThis} (src/RE/N/NiRefObject.cpp), NiBinaryStream::binary_read (src/RE/N/NiBinaryStream.cpp)
// ArchiveFile, CompressedArchiveFile: EXE_RTTI
// BSHash, BSDirectoryEntry, BSFileEntry, ArchiveManager, ArchiveManager::OpenMasterArchives, ArchiveManager::OpenArchive, ArchiveManager::LoadInvalidationFile, Archive::Archive, FileFinder: SYMBOLS(tesv-2013-map)
// Archive::OpenFile: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Archive::FindFile: CRASHLOGGER_PDB(59818@2026.10.24)
// kEmptyString, ArchiveExtension, AllocatorFunctor, ArchiveManager::GetArchive, ArchiveManager::AddArchive, ArchiveManager::RemoveArchive, ArchiveManager::FreeArchives, ArchiveManager::GetArchiveFile, ArchiveManager::FindArchiveWithFile, ArchiveManager::HasArchiveFile, ArchiveManager::OpenMasterArchiveFile, ArchiveManager::GetMasterFileEntry, ArchiveManager::GetMasterFileName, BSTArrayBase::InsertSpace, BSTArrayBase::MoveElements, Archive::FindDirectory, Archive::GetFileName, NormalizeArchivePath, GetArchiveTypeFromPath, HashArchivePath, UnkArchiveNode8, gUseArchives, gInvalidationFile, gArchiveListString, gArchiveExtensions, gMasterArchives, gExtraArchive, gUnkArchiveArrayB8, gUnkArchiveArrayC0, gMinBufferSize, gFileFinder, gArchiveArray, gArchiveSeekBegin, gArchiveSeekCurrent, gUnkArchiveFlag980, ArcFree, gNiRefObjectCount, Archive::UnkEB9500, ArchiveManager::GetArchiveFromFile, BSArchive::UnkEC4A40, unk00..unk228: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <intrin.h>
#include <new>
#include <type_traits>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class Archive;
class ArchiveFile;
class CompressedArchiveFile;

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) int __cdecl _access(const char* a_path, int a_mode);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);
extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char* a_path, char* a_drive, std::size_t a_driveCount, char* a_dir, std::size_t a_dirCount, char* a_fname, std::size_t a_fnameCount, char* a_ext, std::size_t a_extCount);

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(struct BSCriticalSectionStorage* a_lock);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(struct BSCriticalSectionStorage* a_lock);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(struct BSCriticalSectionStorage* a_lock);

struct BSCriticalSectionStorage
{
    ~BSCriticalSectionStorage()
    {
        DeleteCriticalSection(this);
    }

    void* debugInfo;
    long lockCount;
    long recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uintptr_t spinCount;
};

// ArcFree: GUESS(low); a non-throwing free helper. The compared callers keep a terminate state
// from the allocator setup call to the free call (cookbook note 126db00).
inline void ArcFree(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class BSAutoCriticalSection
{
public:
    explicit BSAutoCriticalSection(BSCriticalSectionStorage& a_lock) :
        _lock(&a_lock)
    {
        EnterCriticalSection(_lock);
    }
    ~BSAutoCriticalSection()
    {
        LeaveCriticalSection(_lock);
    }

    BSCriticalSectionStorage* _lock;
};

inline NiRefObject::~NiRefObject()
{
    // atomic decrement of the live reference-counted object total
    _InterlockedDecrement(&ms_totalObjects);
}

inline void NiRefObject::DeleteThis()
{
    delete this;
}

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();                                    // 00
    virtual bool good() const = 0;                                // 01
    virtual void seek(std::int32_t a_numBytes) = 0;               // 02
    virtual std::uint32_t tell() const;                           // 03
    virtual void get_info(void* a_buf);                           // 04
    virtual void set_endian_swap(bool a_doSwap) = 0;              // 05

    std::uint32_t binary_read(void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t read = _readFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += read;
        return read;
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiFile : public NiBinaryStream
{
public:
    ~NiFile() override;
    bool good() const override;
    void seek(std::int32_t a_numBytes) override;
    void get_info(void* a_buf) override;
    void set_endian_swap(bool a_doSwap) override;

    virtual void seek(std::int32_t a_offset, std::int32_t a_from);  // 06
    virtual std::uint32_t size() const;                              // 07

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;   // 24
    std::uint32_t pos;              // 28
    char* buffer;                   // 30
    void* file;                     // 38
    std::uint32_t mode;             // 40
    bool isGood;                    // 44
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

class BSFile : public NiFile
{
public:
    ~BSFile() override;
    void seek(std::int32_t a_numBytes) override;
    void set_endian_swap(bool a_doSwap) override;
    void seek(std::int32_t a_offset, std::int32_t a_from) override;
    std::uint32_t size() const override;

    virtual bool Unk_08(std::int32_t a_unk1, std::int32_t a_unk2);  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual std::int32_t Unk_0D(char* a_buf, std::uint32_t a_maxLen, std::uint32_t a_delim);  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12

    bool SetBufferSize(std::uint32_t a_size);

    bool useAuxBuffer;               // 048
    char* auxBuffer;                 // 050
    std::int32_t auxTrueFilePos;     // 058
    std::uint32_t auxBufferMinIndex; // 05C
    std::uint32_t auxBufferMaxIndex; // 060
    char fileName[260];              // 064
    std::uint32_t result;            // 168
    std::uint32_t ioSize;            // 16C
    std::uint32_t trueFilePos;       // 170
    std::uint32_t fileSize;          // 174
    bool virtualAlloc;               // 178
    std::uint8_t unk179;             // 179
    std::uint16_t unk17A;            // 17A
    std::uint32_t unk17C;            // 17C
};
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

struct BSHash
{
    BSHash() = default;
    BSHash(const char* a_path, std::int32_t a_process);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t Value() const
    {
        return *reinterpret_cast<const std::uint64_t*>(this);
    }

    std::int32_t Compare(const BSHash& a_rhs) const
    {
        if (Value() < a_rhs.Value()) {
            return -1;
        }
        if (Value() > a_rhs.Value()) {
            return 1;
        }
        return 0;
    }

    std::uint8_t ExtensionIndex() const
    {
        return static_cast<std::uint8_t>(
            ((first >> 5) & 4) +
            ((last >> 6) & 2) +
            (secondToLast >> 7));
    }

    std::int32_t WildCardCompare(const BSHash* a_rhs) const;
    std::int32_t WildCardCompare(const BSHash& a_rhs) const
    {
        if ((first & 0x7F) == '*') {
            return 0;
        }
        if (crc < a_rhs.crc) {
            return -1;
        }
        if (crc > a_rhs.crc) {
            return 1;
        }
        if (length != a_rhs.length) {
            return 1;
        }
        if (a_rhs.ExtensionIndex() != ExtensionIndex()) {
            return 1;
        }
        return 0;
    }

    std::uint8_t last;          // 00
    std::uint8_t secondToLast;  // 01
    std::uint8_t length;        // 02
    std::uint8_t first;         // 03
    std::uint32_t crc;          // 04
};
static_assert(sizeof(BSHash) == 0x8, "BSHash size");

struct BSFileEntry
{
    BSHash nameHash;        // 00
    std::uint32_t size;     // 08
    std::uint32_t offset;   // 0C
};
static_assert(sizeof(BSFileEntry) == 0x10, "BSFileEntry size");

struct BSDirectoryEntry
{
    BSHash dirHash;         // 00
    std::uint32_t count;    // 08
    BSFileEntry* files;     // 10
};
static_assert(sizeof(BSDirectoryEntry) == 0x18, "BSDirectoryEntry size");

class BSArchiveHeader
{
public:
    std::uint32_t tag;                   // 00
    std::uint32_t version;               // 04
    std::uint32_t headerSize;            // 08
    std::uint32_t flags;                 // 0C
    std::uint32_t directoryCount;        // 10
    std::uint32_t files;                 // 14
    std::uint32_t directoryNamesLength;  // 18
    std::uint32_t fileNamesLength;       // 1C
    std::uint16_t archiveType;           // 20
};
static_assert(sizeof(BSArchiveHeader) == 0x24, "BSArchiveHeader size");

class BSArchive : public BSArchiveHeader
{
public:
    bool UnkEC4A40(const char* a_path);  // 0xec4a40 (inferred)

    BSDirectoryEntry* directories;       // 28
};
static_assert(sizeof(BSArchive) == 0x30, "BSArchive size");

class Archive : public BSArchive, public BSFile, public NiRefObject
{
public:
    Archive(const char* a_archiveName, std::int32_t a_bufferSize, bool a_secondaryArchive, bool a_invalidateOtherArchives);
    ~Archive() override;

    // Match MemoryManager operator new inlining in Archive callers
    __forceinline static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bool HasType(std::uint32_t a_type) const
    {
        return static_cast<std::uint16_t>(archiveType & (1 << a_type)) != 0;
    }

    // Match inlined directory lookup in Archive callers
    __forceinline bool FindDirectoryFast(const BSHash& a_dirHash, std::uint64_t& a_outDirIndex)
    {
        if (lastDirIndex < directoryCount &&
            a_dirHash.Compare(directories[lastDirIndex].dirHash) == 0) {
            a_outDirIndex = lastDirIndex;
            return true;
        }
        lastFileIndex = static_cast<std::uint64_t>(-1);
        if (directoryCount == 0) {
            return false;
        }
        std::uint32_t low = 0;
        std::uint32_t high = directoryCount;
        std::uint32_t step = 1;
        while (step != 0) {
            step = (high - low) >> 1;
            std::uint32_t mid = low + step;
            std::int32_t cmp = a_dirHash.Compare(directories[mid].dirHash);
            if (cmp < 0) {
                high = mid;
            } else if (cmp > 0) {
                low = mid;
            } else {
                a_outDirIndex = mid;
                lastDirIndex = a_outDirIndex;
                return true;
            }
        }
        return false;
    }

    bool FindFile(BSHash& a_dirHash, BSHash& a_fileHash, std::uint64_t& a_dirIndex, std::uint64_t& a_fileIndex, const char* a_fileName);
    bool FindDirectory(const BSHash& a_dirHash, std::uint64_t* a_outDirIndex, const char* a_path);
    bool FindFile(std::uint64_t a_dirIndex, const BSHash& a_fileHash, std::uint64_t* a_outFileIndex, const char* a_path, bool a_flag);
    // noinline: own body at 0xeb91e0; the image calls it from 0xeb8500
    __declspec(noinline) bool UnkEB91E0(BSFileEntry* a_file, const char* a_fileName);

    // Match inlined BSFileEntry validation helper in Archive::FindFile
    __forceinline bool IsFileEntryValid(BSFileEntry* a_file, bool a_ignore) const
    {
        if (!a_ignore) {
            bool compressed = (a_file->offset & 0x80000000u) != 0;
            if (compressed != ((statusFlags & 8) != 0)) {
                return false;
            }
        }
        if ((a_file->offset & 0x7FFFFFFFu) == 0) {
            return false;
        }
        return true;
    }
    ArchiveFile* OpenFile(BSDirectoryEntry* a_dirEntry, BSFileEntry* a_fileEntry, void* a_unk, const char* a_path);
    ArchiveFile* OpenFile(std::uint64_t a_dirIndex, std::uint64_t a_fileIndex, std::uint64_t a_bufferSize, const char* a_fileName);
    ArchiveFile* OpenFile(BSFileEntry* a_entry, std::uint64_t a_bufferSize, const char* a_fileName);
    BSFileEntry* UnkEB8A00(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path);
    bool UnkEB8AA0(std::uint64_t a_dirIndex, const BSHash& a_fileHash, const char* a_fileName);
    bool UnkEB8B10(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_fileName);
    const char* UnkEB90E0(BSFileEntry* a_entry);
    // noinline: own body at 0xeb8db0; the image calls it from 0xeb8070
    __declspec(noinline) const char* GetFileName(std::uint64_t a_dirIndex, std::uint64_t a_fileIndex);
    // noinline: own body at 0xeb8bd0; the image calls it from 0xeb8380
    __declspec(noinline) const char* UnkEB8BD0(std::uint64_t a_dirIndex);
    std::uint64_t UnkEB8070();
    void UnkEC4CE0(std::uint64_t* a_outTime);
    std::uint32_t UnkEC4AE0(char* a_buf, const char* a_prefix, std::uint64_t* a_time);
    const char* UnkEB7F30(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path);
    void UnkEB92D0();
    void UnkEB93B0(bool a_retain);
    void UnkEB9500();
    BSHash** UnkEB5EC0(std::uint32_t a_count, BSHash** a_hashArray, const BSHash& a_dirHash, const BSHash& a_fileHash, struct ArchiveStringNode* a_list, const char* a_dirPath);  // 0xeb5ec0 (inferred)

    std::uint64_t unk1C0;                // 1C0
    std::uint64_t unk1C8;                // 1C8
    std::uint64_t lastDirIndex;          // 1D0
    std::uint64_t lastFileIndex;         // 1D8
    BSCriticalSectionStorage lock;       // 1E0
    std::uint8_t statusFlags;            // 208
    char* unk210;                        // 210
    std::uint64_t* unk218;               // 218
    char* unk220;                        // 220
    std::uint64_t** unk228;              // 228
};
static_assert(sizeof(Archive) == 0x230, "Archive size");
static_assert(offsetof(Archive, flags) == 0x19C, "Archive::flags offset");
static_assert(offsetof(Archive, _refCount) == 0x188, "Archive::_refCount offset");
static_assert(offsetof(Archive, statusFlags) == 0x208, "Archive::statusFlags offset");

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                            std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                            std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

class AllocatorFunctor : public IAllocatorFunctor
{
public:
    bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
    bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
    void Deallocate() override {}
    ~AllocatorFunctor() override {}

    void* allocator;  // 08
};
static_assert(sizeof(AllocatorFunctor) == 0x10, "AllocatorFunctor size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    void Deallocate();

    void* data;              // 00
    std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t AppendIndex(IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);
    bool InsertSpace(IAllocatorFunctor& a_allocator, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elementSize);
    void MoveElements(void* a_data, std::uint32_t a_dstIndex, std::uint32_t a_srcIndex, std::uint32_t a_count, std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Keep trivial default constructor inlined in Archive callers
    __forceinline BSTArray() {}
    ~BSTArray()
    {
        if (T* p = static_cast<T*>(data)) {
            if (!std::is_trivially_destructible<T>::value) {
                std::uint32_t n = size;
                for (std::uint32_t i = 0; i < n; ++i, ++p) {
                    p->~T();
                }
            }
            Deallocate();
            size = 0;
        }
    }

    bool empty() const { return size == 0; }
    std::uint32_t count() const { return size; }
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
    T* begin() { return static_cast<T*>(data); }
    T* end() { return size ? static_cast<T*>(data) + size : static_cast<T*>(data); }

    void Remove(Archive* a_item)
    {
        std::uint32_t foundIndex = static_cast<std::uint32_t>(-1);
        std::uint32_t n = size;
        for (std::uint32_t i = 0; i < n && foundIndex == static_cast<std::uint32_t>(-1); ++i) {
            if (static_cast<T*>(data)[i] == a_item) {
                foundIndex = i;
            }
        }
        if (foundIndex != static_cast<std::uint32_t>(-1)) {
            RemoveAt(foundIndex);
        }
    }

    void RemoveAt(std::uint32_t a_index)
    {
        if (size == 1) {
            if (data) {
                static_cast<T*>(data)[0].~T();
            }
            size = 0;
        } else {
            static_cast<T*>(data)[a_index].~T();
            MoveElements(data, a_index, a_index + 1, size - a_index - 1, sizeof(T));
            --size;
        }
    }

    void Insert(T* a_pos, Archive* a_item)
    {
        std::uint32_t idx = static_cast<std::uint32_t>(a_pos - begin());
        bool ok;
        {
            AllocatorFunctor functor;
            functor.allocator = this;
            ok = InsertSpace(functor, data, capacity, idx, sizeof(T));
        }
        if (ok) {
            new (&static_cast<T*>(data)[idx]) T(a_item);
        }
    }

    void Add(Archive* a_item)
    {
        std::uint32_t idx;
        {
            AllocatorFunctor functor;
            functor.allocator = this;
            idx = AppendIndex(functor, capacity, sizeof(T));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            new (&static_cast<T*>(data)[idx]) T(a_item);
        }
    }

    // Match inlined append behavior in LoadInvalidationFile
    __forceinline void Add(BSHash* a_item)
    {
        std::uint32_t idx;
        {
            AllocatorFunctor functor;
            functor.allocator = this;
            idx = AppendIndex(functor, capacity, sizeof(T));
        }
        static_cast<T*>(data)[idx] = a_item;
    }
};
static_assert(sizeof(BSTArray<NiPointer<Archive>>) == 0x18, "BSTArray size");

class FileFinder
{
public:
    std::int32_t GetFileLocation(const char* a_fileName, char* a_outPath, std::uint32_t a_archiveType, std::uint32_t a_flags);
};

class ArchiveFile : public BSFile
{
public:
    ArchiveFile(const char* a_fileName, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);
    ~ArchiveFile() override;

    // Match MemoryManager operator new inlining in Archive callers
    __forceinline static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPointer<Archive> archive;          // 180
    std::uint64_t unk188;                // 188
};
static_assert(sizeof(ArchiveFile) == 0x190, "ArchiveFile size");

class CompressedArchiveFile : public ArchiveFile
{
public:
    CompressedArchiveFile(const char* a_fileName, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);
    ~CompressedArchiveFile() override;

    std::uint64_t unk190;                // 190
    std::uint64_t unk198;                // 198
    std::uint64_t unk1A0;                // 1A0
    std::uint64_t unk1A8;                // 1A8
};
static_assert(sizeof(CompressedArchiveFile) == 0x1B0, "CompressedArchiveFile size");

struct ArchiveExtension
{
    char ext[4];         // 00
    std::uint32_t type;  // 04
};
static_assert(sizeof(ArchiveExtension) == 0x8, "ArchiveExtension size");

class ArchiveManager
{
public:
    static bool OpenMasterArchives();
    static Archive* OpenArchive(const char* a_archiveName, std::uint16_t a_archiveType, bool a_invalidateOtherArchives);
    static Archive* GetArchive(const char* a_archiveName);
    static void AddArchive(Archive* a_archive);
    static bool RemoveArchive(Archive* a_archive);
    static bool RemoveArchive(const char* a_archiveName);
    static void FreeArchives();
    static ArchiveFile* GetArchiveFile(const char* a_path, std::uint64_t a_bufferSize, std::uint32_t a_archiveType);
    static Archive* FindArchiveWithFile(const char* a_path, std::uint32_t a_archiveType);
    static bool HasArchiveFile(const char* a_path, std::uint32_t a_archiveType);
    static ArchiveFile* OpenMasterArchiveFile(std::int32_t a_archiveType, BSFileEntry* a_fileEntry, std::uint32_t a_bufferSize, const char* a_fileName);
    static BSFileEntry* GetMasterFileEntry(std::int32_t a_archiveType, const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path);
    static bool GetMasterFileName(std::int32_t a_archiveType, const BSFileEntry* a_fileEntry, char* a_outName);
    static Archive* GetArchiveFromFile(const char* a_fileName);
    static void UnkEB5D20(struct ArchiveStringNode* a_list, const char* a_filePath, const char* a_dirPath, std::uint32_t a_archiveTypeFlags);
    static bool UnkEB62B0(const char* a_path, char* a_outPath, std::uint32_t a_archiveTypeFlags);
    static bool UnkEB6770(const char* a_path, char* a_outPath, std::uint32_t a_archiveTypeFlags);
    static void UnkEB6C10(const BSHash& a_dirHash, const BSHash& a_fileHash, std::uint32_t a_archiveType);
    static bool UnkEB7020(const char* a_path);
    static void LoadInvalidationFile(const char* a_fileName);
    static bool WildCardMatch(const char* a_searchName, const BSHash* a_hash);
    static void UnkEB73B0();
};

const char* NormalizeArchivePath(const char* a_path);
std::uint32_t GetArchiveTypeFromPath(const char* a_path);
std::uint32_t LookupExtensionType(const char* a_ext);
void HashArchivePath(const char* a_path, BSHash* a_dirHash, BSHash* a_fileHash);
void QuickSortHashArray(BSHash** a_entries, std::int32_t a_left, std::int32_t a_right);
BSFile* GetFileStreamEB30B0(const char* a_path, std::int32_t a_mode, std::int32_t a_bufferSize);

struct UnkArchiveNode8
{
    std::uint64_t unk00;
};

struct ArchiveStringNode
{
    ArchiveStringNode() : item(nullptr), next(nullptr) {}
    ArchiveStringNode(const char* a_item, ArchiveStringNode* a_next) : item(a_item), next(a_next) {}

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void PushFront(const char* a_value)
    {
        if (!a_value) {
            return;
        }
        if (item) {
            ArchiveStringNode* node = new ArchiveStringNode(item, nullptr);
            node->next = next;
            next = node;
            item = a_value;
        } else {
            item = a_value;
        }
    }

    const char* item;
    ArchiveStringNode* next;
};
static_assert(sizeof(ArchiveStringNode) == 0x10, "ArchiveStringNode size");

class BSRandomGen
{
public:
    BSRandomGen();
    ~BSRandomGen();

    std::uint32_t GetRandomNumber(std::uint32_t a_max);
};

extern __declspec(thread) std::uint32_t gArchiveTlsContext;

class AutoTlsContext
{
public:
    explicit AutoTlsContext(std::uint32_t a_value) :
        _prev(gArchiveTlsContext)
    {
        gArchiveTlsContext = a_value;
    }
    ~AutoTlsContext()
    {
        gArchiveTlsContext = _prev;
    }

    std::uint32_t _prev;
};

extern bool gUseArchives;
extern const char* gInvalidationFile;
extern const char* gArchiveListString;
extern ArchiveExtension gArchiveExtensions[29];
extern NiPointer<Archive> gMasterArchives[2][9];
extern NiPointer<Archive> gExtraArchive;
extern BSTArray<BSHash*>* gUnkArchiveArrayB8;
extern BSTArray<BSHash*>* gUnkArchiveArrayC0;

class BSHashArray : public BSTArray<BSHash*>
{
public:
    // Keep trivial default constructor inlined in LoadInvalidationFile
    __forceinline BSHashArray() {}
    // Match MemoryManager operator new inlining in Archive callers
    __forceinline static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
extern std::uint32_t gMinBufferSize[9];
extern const char kEmptyString[];
extern FileFinder* gFileFinder;
extern BSTArray<NiPointer<Archive>>* gArchiveArray;
extern char gUnkArchiveBuf6D0[260];
extern bool gUnkArchiveFlag6B0;
extern std::int32_t gRetainDirectories;
extern std::int32_t gRetainDirectoryNames;
extern std::int32_t gRetainFileNames;
extern std::int32_t gArchiveSeekBegin;
extern std::int32_t gArchiveSeekCurrent;
extern bool gUnkArchiveFlag980;

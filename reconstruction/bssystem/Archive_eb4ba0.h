// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: adapted. Declarations and bodies of NiRefObject, NiBinaryStream and BSTArray are adapted from CommonLibSSE-NG (the NiRefObject destructor and DeleteThis bodies are written out in this header from src/RE/N/NiRefObject.cpp, because NiPointer.h is shared with other units and is not edited here); the ArchiveFile operator new declaration, with its attribute, is adapted from momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5; the Archive layout and the other declarations carry the label lines below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::{~NiRefObject, DeleteThis} (src/RE/N/NiRefObject.cpp), NiBinaryStream::binary_read (src/RE/N/NiBinaryStream.cpp), ArchiveFile::operator new declaration with its attribute (momusdigital/fnv_decomp@2b07cb3e src/bssystem/archive.cpp:2085, momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2437)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/archive.cpp:2085 (adapted declaration: ArchiveFile::operator new)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2437 (adapted declaration: ArchiveFile::operator new)
// Archive, Archive::~Archive, BSArchive, BSArchiveHeader, BSFile, NiFile, NiBinaryStream, NiRefObject, NiPointer, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor, directories, archiveType, isGood: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// tag, version, headerSize, flags, directoryNamesLength, fileNamesLength, BSArchiveHeader::files: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::good, NiBinaryStream::seek, NiBinaryStream::tell, NiBinaryStream::get_info, NiBinaryStream::set_endian_swap, binary_read, ReadFn, WriteFn, _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::good, NiFile::seek, NiFile::get_info, NiFile::set_endian_swap, NiFile::size, bufferAllocSize, bufferReadSize, pos, buffer, file, mode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFile::seek, BSFile::set_endian_swap, BSFile::size, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, fileName, result, ioSize, trueFilePos, fileSize, virtualAlloc, unk179, unk17A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, data, capacity, empty, begin, end, BSTArrayBase::size, unk1C0, unk1C8, unk210, unk218, unk220, unk228: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArchiveFile, CompressedArchiveFile: EXE_RTTI
// BSHash, BSDirectoryEntry, BSFileEntry, ArchiveManager, ArchiveManager::OpenArchive, Archive::Archive, FileFinder: SYMBOLS(tesv-2013-map)
// Archive::OpenFile, LookupExtensionType, SetBufferSize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// operator new: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// operator new: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// TestBit: GUESS(low); the name is chosen here, and the body is adapted from the sibling helper of the same shape (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, see Adapted bodies in the .cpp)
// Archive::FindFile (the overload taking two hashes), ArchiveFile::~ArchiveFile: CRASHLOGGER_PDB(59818@2026.10.24)
// first, last, secondToLast, length, crc, nameHash, dirHash, Value, Compare, ExtensionIndex, WildCardCompare: GUESS(low)
// BSDirectoryEntry::count, BSDirectoryEntry::files, BSFileEntry::size, BSFileEntry::offset, BSTArrayHeapAllocator::Deallocate, BSTArrayBase::AppendIndex, BSTArray::count, BSTArray::Add, ext, type, allocator: GUESS(low)
// FileFinder::Functioneb3a20, unk180: GUESS(low)
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low)
// AllocatorFunctor, ArchiveExtension, NormalizeArchivePath, GetArchiveTypeFromPath, HashArchivePath, WildCardMatch, CheckRetain: GUESS(low)
// IsFileEntryValid, BSCriticalSectionStorage, lastDirIndex, lastFileIndex, lock, statusFlags, directoryCount: GUESS(low)
// ArchiveManager::GetArchive, ArchiveManager::RemoveArchive, ArchiveManager::FreeArchives, ArchiveManager::GetArchiveFile, ArchiveManager::FindArchiveWithFile, ArchiveManager::HasArchiveFile, ArchiveManager::OpenMasterArchiveFile, ArchiveManager::GetArchiveFromFile: GUESS(low)
// ArchiveManager::UnkEB73B0, Archive::FindDirectory, Archive::UnkEB7F30, Archive::UnkEB8A00, Archive::UnkEB8AA0, Archive::UnkEB8B10, Archive::UnkEB8BD0, Archive::UnkEB91E0, Archive::UnkEB92D0, Archive::UnkEB93B0, Archive::GetFileName, BSArchive::UnkEC4A40: GUESS(low)
// gUseArchives, gArchiveExtensions, gMasterArchives, gExtraArchive, gUnkArchiveArrayB8, gUnkArchiveArrayC0, gFileFinder, gArchiveArray, gUnkArchiveFlag6B0, gRetainDirectories, gRetainDirectoryNames, gRetainFileNames, gArchiveSeekBegin, unk17C, unk188, unk190, unk198, unk1A0, unk1A8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>
#include <type_traits>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class Archive;
class ArchiveFile;
class CompressedArchiveFile;

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);
extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char* a_path, char* a_drive, std::size_t a_driveCount, char* a_dir, std::size_t a_dirCount, char* a_fname, std::size_t a_fnameCount, char* a_ext, std::size_t a_extCount);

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

    // Archives are allocated from the engine allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bool FindFile(BSHash& a_dirHash, BSHash& a_fileHash, std::uint64_t& a_dirIndex, std::uint64_t& a_fileIndex, const char* a_fileName);
    bool FindDirectory(const BSHash& a_dirHash, std::uint64_t* a_outDirIndex, const char* a_path);
    bool FindFile(std::uint64_t a_dirIndex, const BSHash& a_fileHash, std::uint64_t* a_outFileIndex, const char* a_path, bool a_flag);
    bool UnkEB91E0(BSFileEntry* a_file, const char* a_fileName);

    // Whether a file entry is in use and agrees with the archive's compression flag.
    bool IsFileEntryValid(BSFileEntry* a_file, bool a_ignore) const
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
    ArchiveFile* OpenFile(std::uint64_t a_dirIndex, std::uint64_t a_fileIndex, std::uint64_t a_bufferSize, const char* a_fileName);
    ArchiveFile* OpenFile(BSFileEntry* a_entry, std::uint64_t a_bufferSize, const char* a_fileName);
    BSFileEntry* UnkEB8A00(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path);
    bool UnkEB8AA0(std::uint64_t a_dirIndex, const BSHash& a_fileHash, const char* a_fileName);
    bool UnkEB8B10(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_fileName);
    const char* GetFileName(std::uint64_t a_dirIndex, std::uint64_t a_fileIndex);
    const char* UnkEB8BD0(std::uint64_t a_dirIndex);
    const char* UnkEB7F30(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path);
    void UnkEB92D0();
    void UnkEB93B0(bool a_retain);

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

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The array declares its own constructor; its base constructors set up the storage.
    BSTArray() {}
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
};
static_assert(sizeof(BSTArray<NiPointer<Archive>>) == 0x18, "BSTArray size");

class FileFinder
{
public:
    std::int32_t Functioneb3a20(const char* a_fileName, char* a_outPath, std::uint32_t a_archiveType, std::uint32_t a_flags);
};

class ArchiveFile : public BSFile
{
public:
    ArchiveFile(const char* a_fileName, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);
    ~ArchiveFile() override;

    // declaration adapted from the sibling (see Adapted bodies)
    __forceinline static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPointer<Archive> unk180;           // 180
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
    static Archive* OpenArchive(const char* a_archiveName, std::uint16_t a_archiveType, bool a_invalidateOtherArchives);
    static Archive* GetArchive(const char* a_archiveName);
    static bool RemoveArchive(Archive* a_archive);
    static bool RemoveArchive(const char* a_archiveName);
    static void FreeArchives();
    static ArchiveFile* GetArchiveFile(const char* a_path, std::uint64_t a_bufferSize, std::uint32_t a_archiveType);
    static Archive* FindArchiveWithFile(const char* a_path, std::uint32_t a_archiveType);
    static bool HasArchiveFile(const char* a_path, std::uint32_t a_archiveType);
    static ArchiveFile* OpenMasterArchiveFile(std::int32_t a_archiveType, BSFileEntry* a_fileEntry, std::uint32_t a_bufferSize, const char* a_fileName);
    static Archive* GetArchiveFromFile(const char* a_fileName);
    static bool WildCardMatch(const char* a_searchName, const BSHash* a_hash);
    static void UnkEB73B0();
};

const char* NormalizeArchivePath(const char* a_path);
std::uint32_t GetArchiveTypeFromPath(const char* a_path);
std::uint32_t LookupExtensionType(const char* a_ext);
void HashArchivePath(const char* a_path, BSHash* a_dirHash, BSHash* a_fileHash);

extern bool gUseArchives;
extern ArchiveExtension gArchiveExtensions[29];
extern NiPointer<Archive> gMasterArchives[2][9];
extern NiPointer<Archive> gExtraArchive;
extern BSTArray<BSHash*>* gUnkArchiveArrayB8;
extern BSTArray<BSHash*>* gUnkArchiveArrayC0;

extern FileFinder* gFileFinder;
extern BSTArray<NiPointer<Archive>>* gArchiveArray;
extern bool gUnkArchiveFlag6B0;
extern std::int32_t gRetainDirectories;
extern std::int32_t gRetainDirectoryNames;
extern std::int32_t gRetainFileNames;
extern std::int32_t gArchiveSeekBegin;

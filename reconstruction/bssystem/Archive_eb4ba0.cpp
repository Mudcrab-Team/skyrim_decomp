// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and cited sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/archive.cpp:4453 (also LookupExtensionType @ src/bssystem/archive.cpp:1136)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:1295 (similar body: LookupExtensionType)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeb4ba0 ArchiveManager::OpenArchive
// CI hash: 0xeb4ba0 ?OpenArchive@ArchiveManager@@SAPEAVArchive@@PEBDG_N@Z
// 0xeb4d80 ArchiveManager::GetArchive
// CI hash: 0xeb4d80 ?GetArchive@ArchiveManager@@SAPEAVArchive@@PEBD@Z
// 0xeb50b0 ArchiveManager::RemoveArchive
// CI hash: 0xeb50b0 ?RemoveArchive@ArchiveManager@@SA_NPEBD@Z
// 0xeb51b0 ArchiveManager::FreeArchives
// CI hash: 0xeb51b0 ?FreeArchives@ArchiveManager@@SAXXZ
// 0xeb53b0 ArchiveManager::GetArchiveFile
// CI hash: 0xeb53b0 ?GetArchiveFile@ArchiveManager@@SAPEAVArchiveFile@@PEBD_KI@Z
// 0xeb5600 ArchiveManager::FindArchiveWithFile
// CI hash: 0xeb5600 ?FindArchiveWithFile@ArchiveManager@@SAPEAVArchive@@PEBDI@Z
// 0xeb5810 ArchiveManager::HasArchiveFile
// CI hash: 0xeb5810 ?HasArchiveFile@ArchiveManager@@SA_NPEBDI@Z
// 0xeb5830 ArchiveManager::OpenMasterArchiveFile
// CI hash: 0xeb5830 ?OpenMasterArchiveFile@ArchiveManager@@SAPEAVArchiveFile@@HPEAUBSFileEntry@@IPEBD@Z
// 0xeb5c00 ArchiveManager::GetArchiveFromFile
// CI hash: 0xeb5c00 ?GetArchiveFromFile@ArchiveManager@@SAPEAVArchive@@PEBD@Z
// 0xeb71f0 ArchiveManager::WildCardMatch
// CI hash: 0xeb71f0 ?WildCardMatch@ArchiveManager@@SA_NPEBDPEBUBSHash@@@Z
// 0xeb7230 GetArchiveTypeFromPath
// CI hash: 0xeb7230 ?GetArchiveTypeFromPath@@YAIPEBD@Z
// 0xeb72f0 LookupExtensionType
// CI hash: 0xeb72f0 ?LookupExtensionType@@YAIPEBD@Z
// 0xeb73b0 ArchiveManager::UnkEB73B0
// CI hash: 0xeb73b0 ?UnkEB73B0@ArchiveManager@@SAXXZ
// 0xeb7df0 Archive::~Archive
// CI hash: 0xeb7df0 ??1Archive@@UEAA@XZ
// 0xeb7f30 Archive::UnkEB7F30
// CI hash: 0xeb7f30 ?UnkEB7F30@Archive@@QEAAPEBDAEBUBSHash@@0PEBD@Z
// 0xeb8300 Archive::FindFile
// CI hash: 0xeb8300 ?FindFile@Archive@@QEAA_NAEAUBSHash@@0AEA_K1PEBD@Z
// 0xeb8380 Archive::FindDirectory
// CI hash: 0xeb8380 ?FindDirectory@Archive@@QEAA_NAEBUBSHash@@PEA_KPEBD@Z
// 0xeb8500 Archive::FindFile
// CI hash: 0xeb8500 ?FindFile@Archive@@QEAA_N_KAEBUBSHash@@PEA_KPEBD_N@Z
// 0xeb8720 Archive::OpenFile
// CI hash: 0xeb8720 ?OpenFile@Archive@@QEAAPEAVArchiveFile@@_K00PEBD@Z
// 0xeb8890 Archive::OpenFile
// CI hash: 0xeb8890 ?OpenFile@Archive@@QEAAPEAVArchiveFile@@PEAUBSFileEntry@@_KPEBD@Z
// 0xeb8a00 Archive::UnkEB8A00
// CI hash: 0xeb8a00 ?UnkEB8A00@Archive@@QEAAPEAUBSFileEntry@@AEBUBSHash@@0PEBD@Z
// 0xeb8aa0 Archive::UnkEB8AA0
// CI hash: 0xeb8aa0 ?UnkEB8AA0@Archive@@QEAA_N_KAEBUBSHash@@PEBD@Z
// 0xeb8b10 Archive::UnkEB8B10
// CI hash: 0xeb8b10 ?UnkEB8B10@Archive@@QEAA_NAEBUBSHash@@0PEBD@Z
// 0xeb8db0 Archive::GetFileName
// CI hash: 0xeb8db0 ?GetFileName@Archive@@QEAAPEBD_K0@Z
// 0xeb90e0 Archive::UnkEB90E0
// CI hash: 0xeb90e0 ?UnkEB90E0@Archive@@QEAAPEBDPEAUBSFileEntry@@@Z
// 0xeb92d0 Archive::UnkEB92D0
// CI hash: 0xeb92d0 ?UnkEB92D0@Archive@@QEAAXXZ
// 0xeb93b0 Archive::UnkEB93B0
// CI hash: 0xeb93b0 ?UnkEB93B0@Archive@@QEAAX_N@Z
// 0xeb9500 Archive::UnkEB9500
// CI hash: 0xeb9500 ?UnkEB9500@Archive@@QEAAXXZ
// 0xeb95f0 ArchiveFile::~ArchiveFile
// CI hash: 0xeb95f0 ??1ArchiveFile@@UEAA@XZ
#include "Archive_eb4ba0.h"

Archive* ArchiveManager::OpenArchive(const char* a_archiveName, std::uint16_t a_archiveType, bool a_invalidateOtherArchives)
{
    if (!gUseArchives) {
        return nullptr;
    }

    char foundPath[260];
    strcpy_s(foundPath, 260, a_archiveName);
    if (!gFileFinder || !gFileFinder->GetFileLocation(a_archiveName, foundPath, 1, 0xFFFFFFFFu)) {
        return nullptr;
    }

    char resolvedPath[260];
    strcpy_s(resolvedPath, 260, foundPath);

    Archive* archive = new Archive(resolvedPath, 0x40000, false, a_invalidateOtherArchives);
    if (archive) {
        if (archive->isGood && (archive->statusFlags & 1) == 0) {
            if (!gArchiveArray) {
                gArchiveArray = new BSTArray<NiPointer<Archive>>();
            }
            gArchiveArray->Add(archive);

            if (a_archiveType) {
                archive->archiveType = a_archiveType;
                return archive;
            }
        } else {
            delete archive;
            archive = nullptr;
        }
    }
    return archive;
}

Archive* ArchiveManager::GetArchive(const char* a_archiveName)
{
    Archive* found = nullptr;
    if (gArchiveArray && !gArchiveArray->empty()) {
        auto end = gArchiveArray->end();
        for (auto it = gArchiveArray->begin(); it != end && !found; ++it) {
            if (*it && _stricmp((*it)->fileName, a_archiveName) == 0) {
                found = it->get();
            }
        }
    }
    return found;
}

bool ArchiveManager::RemoveArchive(const char* a_archiveName)
{
    if (!gArchiveArray) {
        return false;
    }

    char foundPath[260];
    strcpy_s(foundPath, 260, a_archiveName);
    if (!gFileFinder || !gFileFinder->GetFileLocation(a_archiveName, foundPath, 1, 0xFFFFFFFFu)) {
        return false;
    }

    return RemoveArchive(GetArchive(foundPath));
}

void ArchiveManager::FreeArchives()
{
    if (gArchiveArray) {
        delete gArchiveArray;
        gArchiveArray = nullptr;
    }

    if (gUnkArchiveArrayB8) {
        for (std::uint32_t i = 0; i < gUnkArchiveArrayB8->count(); ++i) {
            delete gUnkArchiveArrayB8->begin()[i];
        }
        delete gUnkArchiveArrayB8;
    }

    if (gUnkArchiveArrayC0) {
        for (std::uint32_t i = 0; i < gUnkArchiveArrayC0->count(); ++i) {
            delete gUnkArchiveArrayC0->begin()[i];
        }
        delete gUnkArchiveArrayC0;
    }

    for (std::uint32_t i = 0; i < 9; ++i) {
        const std::int32_t kind = static_cast<std::int32_t>(i);
        gMasterArchives[0][kind] = nullptr;
        gMasterArchives[1][kind] = nullptr;
    }
}

ArchiveFile* ArchiveManager::GetArchiveFile(const char* a_path, std::uint64_t a_bufferSize, std::uint32_t a_archiveType)
{
    ArchiveFile* result = nullptr;
    std::uint64_t dirIndex = 0;
    std::uint64_t fileIndex = 0;
    const char* path = NormalizeArchivePath(a_path);
    if (a_archiveType == 0xFFFFu) {
        a_archiveType = GetArchiveTypeFromPath(path);
    }

    BSHash dirHash;
    BSHash fileHash;
    HashArchivePath(path, &dirHash, &fileHash);

    NiPointer<Archive> lastArchive = gExtraArchive;

    if (lastArchive && (lastArchive->archiveType & static_cast<std::uint16_t>(a_archiveType)) != 0 &&
        lastArchive->FindDirectory(dirHash, &dirIndex, path) &&
        lastArchive->FindFile(dirIndex, fileHash, &fileIndex, path, false)) {
        result = lastArchive->OpenFile(dirIndex, fileIndex, a_bufferSize, path);
    } else if (gArchiveArray && !gArchiveArray->empty()) {
        auto end = gArchiveArray->end();
        for (auto it = gArchiveArray->begin(); it != end && !result; ++it) {
            Archive* arch = it->get();
            if (arch && arch != lastArchive.get() &&
                (arch->archiveType & static_cast<std::uint16_t>(a_archiveType)) != 0 &&
                arch->FindDirectory(dirHash, &dirIndex, path) &&
                arch->FindFile(dirIndex, fileHash, &fileIndex, path, false)) {
                gExtraArchive = *it;
                result = (*it)->OpenFile(dirIndex, fileIndex, a_bufferSize, path);
            }
        }
    }

    return result;
}

Archive* ArchiveManager::FindArchiveWithFile(const char* a_path, std::uint32_t a_archiveType)
{
    Archive* result = nullptr;
    if (gArchiveArray) {
        const char* path = NormalizeArchivePath(a_path);
        if (a_archiveType == 0xFFFFu) {
            a_archiveType = GetArchiveTypeFromPath(path);
        }

        BSHash dirHash;
        BSHash fileHash;
        HashArchivePath(path, &dirHash, &fileHash);

        NiPointer<Archive> lastArchive = gExtraArchive;
        std::uint64_t dirIndex;
        std::uint64_t fileIndex;

        if (lastArchive && (lastArchive->archiveType & static_cast<std::uint16_t>(a_archiveType)) != 0 &&
            lastArchive->FindDirectory(dirHash, &dirIndex, path) &&
            lastArchive->FindFile(dirIndex, fileHash, &fileIndex, path, false)) {
            result = lastArchive.get();
        } else if (!gArchiveArray->empty()) {
            auto end = gArchiveArray->end();
            for (auto it = gArchiveArray->begin(); it != end && !result; ++it) {
                Archive* arch = it->get();
                if (arch && arch != lastArchive.get() &&
                    (arch->archiveType & static_cast<std::uint16_t>(a_archiveType)) != 0 &&
                    arch->FindDirectory(dirHash, &dirIndex, path) &&
                    arch->FindFile(dirIndex, fileHash, &fileIndex, path, false)) {
                    gExtraArchive = *it;
                    result = it->get();
                }
            }
        }
    }
    return result;
}

bool ArchiveManager::HasArchiveFile(const char* a_path, std::uint32_t a_archiveType)
{
    return FindArchiveWithFile(a_path, a_archiveType) != nullptr;
}

ArchiveFile* ArchiveManager::OpenMasterArchiveFile(std::int32_t a_archiveType, BSFileEntry* a_fileEntry, std::uint32_t a_bufferSize, const char* a_fileName)
{
    ArchiveFile* result = nullptr;
    Archive* master = gMasterArchives[a_fileEntry->offset >> 31][a_archiveType].get();
    NiPointer<Archive> reference(master);
    if (master &&
        static_cast<std::uint8_t>(a_fileEntry->offset >> 31) == ((master->statusFlags >> 3) & 1) &&
        (a_fileEntry->offset & 0x7FFFFFFFu) != 0) {
        if (((static_cast<std::uint8_t>(master->flags >> 2) ^ static_cast<std::uint8_t>(a_fileEntry->size >> 30)) & 1) == 0) {
            result = new ArchiveFile(a_fileName, master, a_fileEntry->offset & 0x7FFFFFFFu, a_fileEntry->size & 0x3FFFFFFFu, a_bufferSize);
        } else {
            result = new CompressedArchiveFile(a_fileName, master, a_fileEntry->offset & 0x7FFFFFFFu, a_fileEntry->size & 0x3FFFFFFFu, a_bufferSize);
        }
    }
    return result;
}

Archive* ArchiveManager::GetArchiveFromFile(const char* a_fileName)
{
    Archive* found = nullptr;
    NiPointer<Archive> extra = gExtraArchive;
    if (extra && extra->UnkEC4A40(a_fileName)) {
        found = extra.get();
    } else if (!gArchiveArray->empty()) {
        auto end = gArchiveArray->end();
        for (auto it = gArchiveArray->begin(); it != end && !found; ++it) {
            if (*it && it->get() != extra.get() && (*it)->UnkEC4A40(a_fileName)) {
                gExtraArchive = *it;
                found = it->get();
            }
        }
    }
    return found;
}

bool ArchiveManager::WildCardMatch(const char* a_searchName, const BSHash* a_hash)
{
    BSHash searchHash(a_searchName, 0);
    return a_hash->WildCardCompare(&searchHash) == 0;
}

std::uint32_t LookupExtensionType(const char* a_ext)
{
    std::uint32_t low = 0;
    std::uint32_t high = 29;
    std::uint32_t mid = 0;
    std::uint32_t step = 1;
    std::int32_t cmp = 0;
    if (*a_ext == '.') {
        ++a_ext;
    } else if (a_ext[1] == '.') {
        a_ext += 2;
    }
    while (step != 0) {
        step = (high - low) >> 1;
        mid = low + step;
        cmp = _stricmp(a_ext, gArchiveExtensions[mid].ext);
        if (cmp > 0) {
            low = mid;
        } else if (cmp < 0) {
            high = mid;
        } else {
            break;
        }
    }
    if (cmp == 0) {
        return gArchiveExtensions[mid].type;
    }
    return 0x100;
}

// Match inlined archive retention check in ArchiveManager::UnkEB73B0
static __forceinline bool CheckRetain(bool a_archiveFlag, std::int32_t a_iniFlag)
{
    if (a_iniFlag == 1) {
        return a_archiveFlag;
    }
    return a_iniFlag != 0;
}

void ArchiveManager::UnkEB73B0()
{
    if (gArchiveArray && !gArchiveArray->empty()) {
        auto end = gArchiveArray->end();
        for (auto it = gArchiveArray->begin(); it != end; ++it) {
            if (!CheckRetain(((*it)->flags & 8) != 0, gRetainDirectories)) {
                (*it)->UnkEB92D0();
            }
            if (!CheckRetain(((*it)->flags & 0x10) != 0, gRetainDirectoryNames)) {
                (*it)->UnkEB93B0(CheckRetain(((*it)->flags & 0x20) != 0, gRetainFileNames));
            }
        }
    }
}

// Archive::FindFile: CRASHLOGGER_PDB(59818@2026.10.24); shape from fnv_decomp@2b07cb3e src/bssystem/archive.cpp:381
bool Archive::FindFile(BSHash& a_dirHash, BSHash& a_fileHash, std::uint64_t& a_dirIndex, std::uint64_t& a_fileIndex, const char* a_fileName)
{
    if (FindDirectory(a_dirHash, &a_dirIndex, a_fileName) &&
        FindFile(a_dirIndex, a_fileHash, &a_fileIndex, a_fileName, false)) {
        return true;
    }
    return false;
}

// noinline: own body at 0xeb8380; the image calls it from Archive::FindFile (0xeb8300)
__declspec(noinline) bool Archive::FindDirectory(const BSHash& a_dirHash, std::uint64_t* a_outDirIndex, const char* a_path)
{
    if ((statusFlags & 1) != 0) {
        return false;
    }
    bool found = false;
    std::uint64_t cachedDir = lastDirIndex;
    if (cachedDir < directoryCount &&
        a_dirHash.Compare(directories[cachedDir].dirHash) == 0) {
        *a_outDirIndex = cachedDir;
        found = true;
    }
    if (!found) {
        lastFileIndex = static_cast<std::uint64_t>(-1);
        if (directoryCount != 0) {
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
                    found = true;
                    *a_outDirIndex = mid;
                    lastDirIndex = mid;
                    if (a_path && gUnkArchiveFlag6B0 && (flags & 1) != 0) {
                        char dir[260];
                        _splitpath_s(a_path, nullptr, 0, dir, sizeof(dir), nullptr, 0, nullptr, 0);
                        const char* dirName = UnkEB8BD0(mid);
                        if (_stricmp(dirName, dir) != 0) {
                            found = false;
                        }
                    }
                    break;
                }
            }
        }
    }
    return found;
}

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// noinline: own body at 0xeb8500; the image calls it from Archive::FindFile (0xeb8300)
__declspec(noinline) bool Archive::FindFile(std::uint64_t a_dirIndex, const BSHash& a_fileHash, std::uint64_t* a_outFileIndex, const char* a_path, bool a_flag)
{
    if ((statusFlags & 1) != 0) {
        return false;
    }
    BSDirectoryEntry& dir = directories[a_dirIndex];
    std::uint64_t cachedFile = lastFileIndex;
    bool found = false;
    if (cachedFile < dir.count) {
        BSFileEntry* entry = &dir.files[cachedFile];
        if (IsFileEntryValid(entry, a_flag) && a_fileHash.Compare(entry->nameHash) == 0) {
            if (!UnkEB91E0(entry, a_path)) {
                found = true;
                *a_outFileIndex = cachedFile;
            } else {
                return false;
            }
        }
    }
    if (!found && dir.count != 0) {
        std::uint32_t low = 0;
        std::uint32_t high = dir.count;
        std::uint32_t step = 1;
        while (step != 0) {
            step = (high - low) >> 1;
            std::uint32_t mid = low + step;
            BSFileEntry* entry = &dir.files[mid];
            std::int32_t cmp = a_fileHash.Compare(entry->nameHash);
            if (cmp < 0) {
                high = mid;
            } else if (cmp > 0) {
                low = mid;
            } else {
                if (IsFileEntryValid(entry, a_flag) && !UnkEB91E0(entry, a_path)) {
                    *a_outFileIndex = mid;
                    found = true;
                    lastFileIndex = mid;
                    if (a_path && gUnkArchiveFlag6B0 && TestBit(flags, 1)) {
                        char filename[260];
                        _splitpath_s(a_path, nullptr, 0, nullptr, 0, filename, sizeof(filename), nullptr, 0);
                        const char* fileName = GetFileName(a_dirIndex, mid);
                        if (_stricmp(fileName, filename) != 0) {
                            found = false;
                        }
                    }
                }
                break;
            }
        }
    }
    return found;
}

// Archive::OpenFile: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); pattern mirrors src/bssystem/archive.cpp:2020
ArchiveFile* Archive::OpenFile(std::uint64_t a_dirIndex, std::uint64_t a_fileIndex, std::uint64_t a_bufferSize, const char* a_fileName)
{
    ArchiveFile* archiveFile = nullptr;
    BSFileEntry* entry = &directories[a_dirIndex].files[a_fileIndex];
    if (entry && IsFileEntryValid(entry, false)) {
        std::uint32_t offset = entry->offset & 0x7FFFFFFFu;
        if (TestBit(flags, 2) == TestBit(entry->size, 30)) {
            archiveFile = new ArchiveFile(a_fileName, this, offset, entry->size & 0x3FFFFFFFu, static_cast<std::uint32_t>(a_bufferSize));
        } else {
            archiveFile = new CompressedArchiveFile(a_fileName, this, offset, entry->size & 0x3FFFFFFFu, static_cast<std::uint32_t>(a_bufferSize));
        }
    }
    return archiveFile;
}

// Archive::OpenFile: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); pattern mirrors src/bssystem/archive.cpp:2114
ArchiveFile* Archive::OpenFile(BSFileEntry* a_entry, std::uint64_t a_bufferSize, const char* a_fileName)
{
    ArchiveFile* archiveFile = nullptr;
    if (a_entry && IsFileEntryValid(a_entry, false)) {
        if (TestBit(flags, 2) == TestBit(a_entry->size, 30)) {
            archiveFile = new ArchiveFile(a_fileName, this, a_entry->offset & 0x7FFFFFFFu, a_entry->size & 0x3FFFFFFFu, static_cast<std::uint32_t>(a_bufferSize));
        } else {
            archiveFile = new CompressedArchiveFile(a_fileName, this, a_entry->offset & 0x7FFFFFFFu, a_entry->size & 0x3FFFFFFFu, static_cast<std::uint32_t>(a_bufferSize));
        }
    }
    return archiveFile;
}

// Archive::UnkEB8A00: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:395
BSFileEntry* Archive::UnkEB8A00(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path)
{
    std::uint64_t dirIndex = 0;
    std::uint64_t fileIndex = 0;
    if (FindDirectory(a_dirHash, &dirIndex, a_path) && FindFile(dirIndex, a_fileHash, &fileIndex, a_path, true)) {
        return &directories[dirIndex].files[fileIndex];
    }
    return nullptr;
}

// Archive::UnkEB8AA0: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:1380
bool Archive::UnkEB8AA0(std::uint64_t a_dirIndex, const BSHash& a_fileHash, const char* a_fileName)
{
    (void)a_fileName;
    std::uint64_t fileIndex = 0;
    if (FindFile(a_dirIndex, a_fileHash, &fileIndex, nullptr, false)) {
        BSFileEntry* entry = &directories[a_dirIndex].files[fileIndex];
        entry->offset &= 0x80000000u;
        return true;
    }
    return false;
}

// Archive::UnkEB8B10: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:1334
bool Archive::UnkEB8B10(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_fileName)
{
    (void)a_fileName;
    std::uint64_t fileIndex = 0;
    std::uint64_t dirIndex;
    if (FindDirectory(a_dirHash, &dirIndex, nullptr) && FindFile(dirIndex, a_fileHash, &fileIndex, nullptr, false)) {
        BSFileEntry* entry = &directories[dirIndex].files[fileIndex];
        entry->offset &= 0x80000000u;
        return true;
    }
    return false;
}

// noinline: own body at 0xeb7230; the image calls it from 0xeb53b0, 0xeb5600 and 0xeb5d20
__declspec(noinline) std::uint32_t GetArchiveTypeFromPath(const char* a_path)
{
    std::size_t len = std::strlen(a_path);
    return LookupExtensionType(a_path + len - 3);
}

// Archive::UnkEB90E0: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:1295
const char* Archive::UnkEB90E0(BSFileEntry* a_entry)
{
    std::uint64_t dirIndex = static_cast<std::uint32_t>(-1);
    for (std::uint32_t i = 0; i < directoryCount; ++i) {
        BSFileEntry* files = directories[i].files;
        if (a_entry >= files && a_entry < files + directories[i].count) {
            dirIndex = i;
            break;
        }
    }
    if (dirIndex == static_cast<std::uint32_t>(-1)) {
        return nullptr;
    }
    std::uint32_t fileIndex = static_cast<std::uint32_t>(
        (reinterpret_cast<std::uintptr_t>(a_entry) - reinterpret_cast<std::uintptr_t>(directories[dirIndex].files)) >> 4);
    return GetFileName(dirIndex, fileIndex);
}

// Archive::GetFileName: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:2457
const char* Archive::GetFileName(std::uint64_t a_dirIndex, std::uint64_t a_fileIndex)
{
    if ((statusFlags & 0x20) != 0) {
        return unk220 + unk228[a_dirIndex][a_fileIndex];
    }
    if (TestBit(flags, 1)) {
        if (unk220) {
            ::operator delete(unk220);
            unk220 = nullptr;
        }
        unk220 = static_cast<char*>(MemoryManager::Instance().Allocate(0x100, 0, false));
        std::uint32_t pos = 0;
        bool retain = (gRetainFileNames == 1) ? ((flags & 0x20) != 0) : (gRetainFileNames != 0);
        if (retain) {
            seek(static_cast<std::int32_t>(unk1C8) + static_cast<std::int32_t>(unk228[a_dirIndex][a_fileIndex]), gArchiveSeekBegin);
            std::uint32_t compSize = 1;
            binary_read(unk220, 1, &compSize, 1);
            while (unk220[pos] != 0) {
                ++pos;
                compSize = 1;
                binary_read(unk220 + pos, 1, &compSize, 1);
            }
            return unk220;
        }
        seek(static_cast<std::int32_t>(unk1C8), gArchiveSeekBegin);
        {
            std::uint8_t ch;
            std::uint32_t compSize;
            for (std::uint32_t i = 0; i < a_dirIndex; ++i) {
                for (std::uint32_t j = 0; j < directories[i].count; ++j) {
                    ch = 1;
                    while (ch != 0) {
                        compSize = 1;
                        binary_read(&ch, 1, &compSize, 1);
                    }
                }
            }
            for (std::uint32_t k = 0; k < a_fileIndex; ++k) {
                ch = 1;
                while (ch != 0) {
                    compSize = 1;
                    binary_read(&ch, 1, &compSize, 1);
                }
            }
        }
        {
            std::uint32_t compSize = 1;
            binary_read(unk220, 1, &compSize, 1);
            while (unk220[pos] != 0) {
                ++pos;
                compSize = 1;
                binary_read(unk220 + pos, 1, &compSize, 1);
            }
            return unk220;
        }
    }
    return nullptr;
}

// Archive::~Archive: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:1767
Archive::~Archive()
{
    UnkEB92D0();
    UnkEB93B0(false);
    UnkEB9500();
}

// Archive::UnkEB7F30: GUESS(medium)
const char* Archive::UnkEB7F30(const BSHash& a_dirHash, const BSHash& a_fileHash, const char* a_path)
{
    std::uint64_t fileIndex = 0;
    if (gUnkArchiveFlag6B0 && TestBit(flags, 0) && TestBit(flags, 1)) {
        char dir[260];
        char fname[260];
        _splitpath_s(a_path, nullptr, 0, dir, sizeof(dir), fname, sizeof(fname), nullptr, 0);
        std::uint64_t dirIndex;
        if (FindDirectory(a_dirHash, &dirIndex, nullptr) &&
            FindFile(dirIndex, a_fileHash, &fileIndex, nullptr, false)) {
            const char* dirName = UnkEB8BD0(dirIndex);
            const char* fileName = GetFileName(dirIndex, fileIndex);
            if (_stricmp(dirName, dir) != 0) {
                return dirName;
            }
            if (_stricmp(fileName, fname) != 0) {
                return fileName;
            }
        }
    }
    return nullptr;
}

// Archive::UnkEB92D0: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:1796
void Archive::UnkEB92D0()
{
    if ((statusFlags & 4) == 0) {
        if (unk210) {
            ArcFree(unk210);
        }
        if (unk218) {
            ArcFree(unk218);
        }
        unk210 = nullptr;
        unk218 = nullptr;
    }
    statusFlags &= ~0x10u;
}

// Archive::UnkEB93B0: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:3068
void Archive::UnkEB93B0(bool a_retain)
{
    if ((statusFlags & 4) == 0) {
        if (unk220) {
            ArcFree(unk220);
        }
        unk220 = nullptr;
        if (unk228 && !a_retain) {
            for (std::uint32_t i = 0; i < directoryCount; ++i) {
                ArcFree(unk228[i]);
            }
            ArcFree(unk228);
            unk228 = nullptr;
        }
    }
    statusFlags &= ~0x20u;
}

// Archive::UnkEB9500: GUESS(medium); pattern mirrors fnv_decomp@2b07cb3e src/bssystem/archive.cpp:1844
void Archive::UnkEB9500()
{
    if ((statusFlags & 4) == 0) {
        if (directories) {
            for (std::uint32_t i = 0; i < directoryCount; ++i) {
                ArcFree(directories[i].files);
            }
            ArcFree(directories);
        }
        directories = nullptr;
    }
}

// ArchiveFile::~ArchiveFile: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); src/bssystem/archive.cpp:3577
ArchiveFile::~ArchiveFile()
{
    if (buffer) {
        ArcFree(buffer);
    }
    buffer = nullptr;
    isGood = false;
}

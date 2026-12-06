// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSystemFileStorage, BSSystemFile: CRASHLOGGER_PDB(59818@2026.10.24)
// TheFile, FileIsGood: SYMBOLS(fo4-pdb)
// GetPosition, Seek, flags, unk00, unk04, unk08, unk30, unk31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSystemFile {
    std::uint32_t flags;
    std::uint32_t unk04;
    void* unk08;

    std::uint32_t Seek(std::int64_t a_offset, std::uint32_t a_mode, std::uint64_t& a_pos) const;
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");
static_assert(offsetof(BSSystemFile, flags) == 0x00, "BSSystemFile::flags offset");

class BSSystemFileStorage {
public:
    std::uint64_t unk00[4];
    BSSystemFile TheFile;
    bool unk30;
    bool unk31;
    bool FileIsGood;

    std::size_t GetPosition();
};
static_assert(offsetof(BSSystemFileStorage, TheFile) == 0x20, "BSSystemFileStorage::TheFile offset");
static_assert(offsetof(BSSystemFileStorage, FileIsGood) == 0x32, "BSSystemFileStorage::FileIsGood offset");

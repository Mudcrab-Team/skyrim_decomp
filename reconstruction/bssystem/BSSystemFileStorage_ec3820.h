// Source exposure: mixed (the pinned image listing; CrashLogger PDB; FO4 PDB).
// Code origin: original reconstruction from the pinned image listing.
// BSStorage, BSSystemFileStorage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemFile, theFile: SYMBOLS(fo4-pdb)
// unk00, unk08, unk10, unk18, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSStorage
{
public:
    virtual ~BSStorage() noexcept;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

class BSSystemFile
{
public:
    ~BSSystemFile() noexcept;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");

class BSSystemFileStorage : public BSStorage
{
public:
    BSSystemFileStorage() noexcept;
    ~BSSystemFileStorage() noexcept override;

    BSSystemFile  theFile;  // 20
    std::uint64_t unk30;    // 30
};
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size");
static_assert(offsetof(BSSystemFileStorage, theFile) == 0x20, "BSSystemFileStorage::theFile offset");

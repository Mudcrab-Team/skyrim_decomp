// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UISaveLoadManager, BGSSaveLoadManager, BGSSaveLoadFileEntry, SaveGameArray, g_saveLoadManager, Function990190, Function6239f0, Function6145c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace ReconstructedBGSSaveLoadManager {

class BGSSaveLoadFileEntry {
public:
    void Function6145c0();
};

struct SaveGameArray {
    BGSSaveLoadFileEntry** data;
    std::uint64_t unk08;
    std::uint32_t size;
};

static_assert(offsetof(SaveGameArray, data) == 0x00, "SaveGameArray::data offset");
static_assert(offsetof(SaveGameArray, size) == 0x10, "SaveGameArray::size offset");

class BGSSaveLoadManager {
public:
    SaveGameArray* Function6239f0();
};

extern BGSSaveLoadManager* g_saveLoadManager;

}

class UISaveLoadManager {
public:
    void Function990190(std::uint32_t a_index);
};

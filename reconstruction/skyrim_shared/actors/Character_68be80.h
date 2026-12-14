// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character::sub_1405E7320: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x164c20
// Character, ExtraDataList, InventoryChanges, InventoryChanges::Function234560, extraList, a_first, a_second, a_third, a_fourth, a_fifth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;

class InventoryChanges {
public:
    void Function234560(void* a_first, std::uint32_t a_second, std::uint32_t a_third, void* a_fifth, std::uint32_t a_fourth, Character* a_owner);
};

class ExtraDataList {
public:
    InventoryChanges* GetInventoryChanges();

    std::uint64_t unk00;
};

class Character {
public:
    void sub_1405E7320(void* a_first, std::uint32_t a_second, std::uint32_t a_third, std::uint32_t a_fourth, void* a_fifth);

    std::uint8_t pad00[0x70];
    ExtraDataList extraList;
};

static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");

// Source exposure: mixed (local binary analysis and public names; sibling declarations).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none.
// BGSEntryPointFunctionDataLeveledList: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// LoadFunctionData, leveledList: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); names
// BGSLoadFormBuffer layout: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
class BGSLoadFormBuffer
{
public:
    void ReadBytes(void* a_destination, std::uint32_t a_size);

    std::uint8_t unk00[0x2a0];
    std::uint32_t recordKind;
    std::uint8_t unk2a4[0x45];
    std::uint8_t swapBytes;
};

// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class BGSEntryPointFunctionDataLeveledList
{
public:
    virtual std::uint32_t GetType() const;
    bool LoadFunctionData(BGSLoadFormBuffer* a_buffer);

    void* leveledList;  // 08
};
static_assert(sizeof(BGSEntryPointFunctionDataLeveledList) == 0x10, "leveled list payload size");

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in ShaderReferenceEffect_5dfb20.cpp, whose body is followed).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner932040, Owner932040::SaveGame, SaveBuffer932040, SaveBuffer932040::SaveObject, SaveBuffer932040::SaveDataEndian, SaveBuffer932040::SaveValue: GUESS(low); guess: named after the save function of ShaderReferenceEffect_5dfb20.h, which has the same form
// a_buffer, a_count, a_data, a_elementSize, a_flags, a_object, a_size, a_value, unk00, unk08, unk10, unk14, unk18, unk1C: GUESS(low)
#pragma once

#include <cstdint>

struct SaveBuffer932040
{
    void SaveObject(void* a_object, std::uint32_t a_flags);  // 0x639b90
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_count);  // 0x639f00

    // Writes one plain value.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, static_cast<std::uint32_t>(sizeof(T)), static_cast<std::uint32_t>(sizeof(T)), 0u);
    }
};

class Owner932040
{
public:
    void SaveGame(SaveBuffer932040* a_buffer);  // compared: 0x932040

    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1c
};
static_assert(sizeof(Owner932040) == 0x20, "Owner932040 size");

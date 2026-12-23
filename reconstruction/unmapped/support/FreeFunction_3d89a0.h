// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/Obj4a67c0.h and skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function3d89a0: GUESS(low); the body is adapted from the file named in the .cpp
// ResetArray3d89a0, ResetState3d89a0, data, size, first, second: GUESS(low); the body is adapted from the file named in the .cpp
// g_state31e07a0, g_state31e0850, state, unk08, unk14, unk38, unk40, unk48, unk50, unk54, unk58, unk60, unk64, unk65, unk98, unkA0, unkA1, unkA3, unkA4: GUESS(low)
// Obj4a67c0, Function4a67c0: from unmapped/support/Obj4a67c0.h, labelled there
// BGSTypedKeywordValueArray, Clear: from skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h, labelled there
// Reset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj4a67c0.h"
#include "../../skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h"

// An array whose storage is freed and whose count is cleared when it holds storage.
struct ResetArray3d89a0
{
    void* data;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(ResetArray3d89a0) == 0x18, "ResetArray3d89a0 size");

// An object that starts with the part Function4a67c0 handles.
// Packed to one byte: guess: the members sit right behind the base part, without padding.
#pragma pack(push, 1)
struct ResetState3d89a0 : public Obj4a67c0
{
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
    void* unk48;  // 48
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    void* unk58;  // 58
    std::uint32_t unk60;  // 60
    bool unk64;  // 64
    std::uint8_t unk65[3];  // 65
    ResetArray3d89a0 first;  // 68
    ResetArray3d89a0 second;  // 80
    void* unk98;  // 98
    bool unkA0;  // A0
    std::uint16_t unkA1;  // A1
    bool unkA3;  // A3
    std::uint8_t unkA4[12];  // A4
};
#pragma pack(pop)
static_assert(offsetof(ResetState3d89a0, first) == 0x68, "first offset");
static_assert(sizeof(ResetState3d89a0) == 0xB0, "ResetState3d89a0 size");

extern ResetState3d89a0 g_state31e07a0;  // 0x31e07a0, not yet defined in this repository
extern ResetState3d89a0 g_state31e0850;  // 0x31e0850, not yet defined in this repository

// Runs Function4a67c0 on the object, clears its members and empties both arrays.
inline void Reset(ResetState3d89a0& state)
{
    state.Function4a67c0();
    state.unk48 = nullptr;
    state.unk40 = nullptr;
    state.unk50 = 0;
    state.unk58 = nullptr;
    state.unk60 = 0;
    state.unk64 = false;
    state.unkA1 = 0;
    state.unkA0 = false;
    state.unkA3 = false;
    if (state.first.data) {
        reinterpret_cast<BGSTypedKeywordValueArray<2>*>(&state.first)->Clear();
        state.first.size = 0;
    }
    if (state.second.data) {
        reinterpret_cast<BGSTypedKeywordValueArray<2>*>(&state.second)->Clear();
        state.second.size = 0;
    }
    state.unk98 = nullptr;
}

// Resets the two global objects.
void Function3d89a0();

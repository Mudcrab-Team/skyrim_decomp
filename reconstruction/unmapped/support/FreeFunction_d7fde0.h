// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd7fde0 Functiond7fde0
// Adapted bodies: none
// Functiond7fde0, MapNode_d7fde0, MapOwner_d7fde0, key_00, value_08, next_18, head_110: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct MapNode_d7fde0
{
    std::uint32_t key_00;
    std::uint8_t unk_04[0x04];
    void* value_08;
    std::uint8_t unk_10[0x08];
    MapNode_d7fde0* next_18;
};

struct MapOwner_d7fde0
{
    std::uint8_t unk_00[0x110];
    MapNode_d7fde0* head_110;
};

void* Functiond7fde0(const MapOwner_d7fde0* a_owner, const volatile std::uint32_t* a_key); // volatile: key reloaded on each list step

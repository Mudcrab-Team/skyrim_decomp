// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block_e28020, State_e28020, Scope_e28020, Step_e28020, Finish_e28020, Functione28020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block_e28020 {
    std::uint32_t words[4];
};

struct State_e28020 {
    std::uint64_t unk00;
    Block_e28020 unk08;
    Block_e28020 unk18;
    std::uint32_t unk28;
    std::uint32_t unk2c;
    std::uint32_t unk30;
    std::uint8_t mode;
    std::uint32_t unk38;
    std::uint32_t unk3c;
    std::uint32_t unk40;
    std::uint32_t unk44;
    std::uint32_t unk48;
    std::uint32_t unk4c;
    std::uint32_t unk50;
    std::uint32_t unk54;
    std::uint32_t unk58;
    std::uint32_t unk5c;
    std::uint32_t unk60;
    std::uint32_t unk64;
    std::uint32_t unk68;
    std::uint32_t unk6c;
    std::uint32_t unk70;
    std::uint32_t unk74;
    std::uint32_t unk78;
    std::uint32_t unk7c;
    float unk80;
    std::uint8_t unk84;
};

struct Scope_e28020 {
    State_e28020* state;
    std::uint32_t unk08;
};

void Step_e28020(State_e28020* state);
void Finish_e28020(Scope_e28020* scope);
void Functione28020(State_e28020* const* holder);

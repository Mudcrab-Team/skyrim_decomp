// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x13d2cc0 Function13d2cc0
// Adapted bodies: none
// Function13d2cc0, State_13d2cc0, f00, f08, f10, f18, f20, f28, f30, f38: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct State_13d2cc0
{
    std::uint64_t f00;
    std::uint64_t f08;
    std::uint8_t f10;
    std::uint8_t unk_11[0x07];
    volatile std::uint64_t f18; // volatile: reloaded immediately after zero-init before copying to f20
    volatile std::uint64_t f20; // volatile: zero-initialized before being overwritten from f18
    std::uint64_t f28;
    std::uint64_t f30;
    std::uint16_t f38;
};

State_13d2cc0* Function13d2cc0(State_13d2cc0* a_state);

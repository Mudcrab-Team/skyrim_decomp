// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Object_e137d0, Source_e137d0: GUESS(low)
// Base_d74900, Second_e137d0, Unk_00 to Unk_05, unk08, unk10, unk20, unk28, unk30, unk34, unk38, unk40, unk44, unk48, unk50, value00, value08, value10, value18, value1C, value20, immediate, value, Base_d74900::Apply: GUESS(low)
// source: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

// The base that the callee builds.
struct Base_d74900
{
    // Not reconstructed here; guess: builds the base.
    explicit Base_d74900(bool immediate);

    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05(std::uint32_t value);  // 05

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10

    // Calls slot 05 with the value when it is not zero.
    void Apply(std::uint32_t value)
    {
        if (value) {
            Unk_05(value);
        }
    }
};

// guess: a second interface; its functions are not reconstructed here.
struct Second_e137d0
{
    virtual void Unk_00();  // 00
};

// The values that are copied.
struct Source_e137d0
{
    std::uint64_t value00;  // 00
    std::uint64_t value08;  // 08
    std::uint64_t value10;  // 10
    std::uint32_t value18;  // 18
    std::uint32_t value1C;  // 1C
    std::uint32_t value20;  // 20
};

// The object that is built.
struct Object_e137d0 : Base_d74900, Second_e137d0
{
    explicit Object_e137d0(const Source_e137d0* source);

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    // volatile: guess: other threads change it while this code runs
    volatile std::uint32_t unk30;  // 30
    // volatile: guess: other threads change it while this code runs
    volatile std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
};

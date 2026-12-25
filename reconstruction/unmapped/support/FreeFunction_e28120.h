// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione28120, State_e28120, Quad_e28120, Cursor_e28120, Advance_e28120, Commit_e28120, head, tail, point, kind, weight, flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Quad_e28120
{
    std::uint32_t value[4];  // 00
};

struct State_e28120
{
    State_e28120(const State_e28120& a_other) :
        head(a_other.head),
        tail(a_other.tail),
        point28(a_other.point28),
        point2C(a_other.point2C),
        point30(a_other.point30),
        kind(a_other.kind),
        unk38(a_other.unk38),
        unk3C(a_other.unk3C),
        unk40(a_other.unk40),
        unk44(a_other.unk44),
        unk48(a_other.unk48),
        unk4C(a_other.unk4C),
        unk50(a_other.unk50),
        unk54(a_other.unk54),
        unk58(a_other.unk58),
        unk5C(a_other.unk5C),
        unk60(a_other.unk60),
        unk64(a_other.unk64),
        unk68(a_other.unk68),
        unk6C(a_other.unk6C),
        unk70(a_other.unk70),
        unk74(a_other.unk74),
        unk78(a_other.unk78),
        unk7C(a_other.unk7C),
        weight(a_other.weight),
        flag(a_other.flag)
    {}

    void*         unk00;    // 00
    Quad_e28120   head;     // 08
    Quad_e28120   tail;     // 18
    std::uint32_t point28;  // 28
    std::uint32_t point2C;  // 2C
    std::uint32_t point30;  // 30
    std::int8_t   kind;     // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    float         weight;   // 80
    bool          flag;     // 84
};
static_assert(offsetof(State_e28120, kind) == 0x34, "State_e28120::kind offset");
static_assert(offsetof(State_e28120, flag) == 0x84, "State_e28120::flag offset");

struct Cursor_e28120
{
    State_e28120* state;  // 00
    std::uint32_t count;  // 08
};

extern void Advance_e28120(State_e28120* a_state);
extern void Commit_e28120(Cursor_e28120* a_cursor);

void Functione28120(const State_e28120* a_source);

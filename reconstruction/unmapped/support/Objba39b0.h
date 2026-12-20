// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objba39b0, Objba39b0::Objba39b0, g_unkba39b0_0, g_unkba39b0_1, g_unkba39b0_2, Objba39b0::unk08, Member0_ba39b0, Objba39b0::unk10, Member1_ba39b0, Objba39b0::unk18, Member2_ba39b0, Objba39b0::unk20, Objba39b0::~Objba39b0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ba39b0
{
};

struct Member1_ba39b0
{
};

struct Member2_ba39b0
{
};

extern Member0_ba39b0 g_unkba39b0_0;
extern Member1_ba39b0 g_unkba39b0_1;
extern Member2_ba39b0 g_unkba39b0_2;

// A partial view of the class that owns the constructor.
class Objba39b0
{
public:
    Objba39b0();
    virtual ~Objba39b0();

    std::uint64_t unk08;  // 08
    Member0_ba39b0* unk10;  // 10
    Member1_ba39b0* unk18;  // 18
    Member2_ba39b0* unk20;  // 20
};

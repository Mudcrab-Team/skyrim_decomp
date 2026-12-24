// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// Changed after the first version: Functioneb1380 returns the length of the string and Function2eeb40 passes it on
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2eebe0, Function2eeb40, BSFixedString, Functioneb1380, RefStringHolder2eeb40: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BSFixedString
{
public:
    void* data;
    std::uint32_t Functioneb1380() const;  // callee at 0xeb1380, merged in bscore/Unlockeb1380.cpp: the length of the string
};

struct RefStringHolder2eeb40
{
    void* unknown00;
    BSFixedString string;  // 08
};

class TESObjectREFR
{
public:
    RefStringHolder2eeb40* Function2eebe0();
    std::uint32_t Function2eeb40();  // compared: 0x2eeb40
};

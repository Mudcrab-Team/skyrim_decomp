// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, SetDontMove: CRASHLOGGER_PDB(59818@2026.10.24)
// Function693200, Function6a6050, boolBits: GUESS(low); the first two are unnamed callees, the last a stand-in member
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
public:
    void SetDontMove(bool value);
    void Function693200(std::uint32_t mode);
    void Function6a6050(float seconds);

    std::uint8_t pad00[0xC8];
    std::uint32_t boolBits;
};
static_assert(offsetof(Actor, boolBits) == 0xC8, "Actor::boolBits offset");

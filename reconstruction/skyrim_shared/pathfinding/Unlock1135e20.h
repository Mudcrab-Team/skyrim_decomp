// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x1135e30 (skyrim_shared/pathfinding/Unlock1135e30): source copied, names replaced by placeholders.
// Unlock1135e20: GUESS(low) STANDIN; original owner is unknown
// Function1135e20: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

struct Element1135e20 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class Unlock1135e20 {
public:
    Element1135e20* data;
    Element1135e20* Function1135e20(std::uint16_t index);
};

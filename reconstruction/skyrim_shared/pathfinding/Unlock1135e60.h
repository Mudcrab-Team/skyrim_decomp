// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x1135e70 (skyrim_shared/pathfinding/Unlock1135e70): source copied, names replaced by placeholders.
// Unlock1135e60: GUESS(low) STANDIN; original owner is unknown
// Function1135e60: GUESS(low); provisional entry name
#pragma once
#include <cstdint>
#include <cstddef>

struct Element1135e60 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};

class Unlock1135e60 {
public:
    Element1135e60* data;
    Element1135e60* Function1135e60(std::uint16_t index);
};

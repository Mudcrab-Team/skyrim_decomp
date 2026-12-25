// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Get, text, NamedPart, unk00, name, PartList, parts, numParts, CompareText, PartFinder, FindByName, lists, numLists: GUESS(low); offsets and sizes are from the listing
// NodeName: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeName
{
    const char* Get() const { return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(text) & ~static_cast<std::uintptr_t>(1)); }

    const char* text;  // 00
};
struct NamedPart
{
    std::uint8_t  unk00[0xB0];  // 00
    NodeName     name;          // B0
};
struct PartList
{
    std::uint8_t unk00[0x10];  // 00
    NamedPart**  parts;        // 10
    std::int32_t numParts;     // 18
};
std::int32_t CompareText(const char* a_first, const char* a_second);  // callee at 0xaa5930
class PartFinder
{
public:
    NamedPart* FindByName(const char* a_name) const;

    std::uint8_t unk00[0x18];  // 00
    PartList**   lists;        // 18
    std::int32_t numLists;     // 20
};

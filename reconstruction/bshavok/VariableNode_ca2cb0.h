// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareText, Get, text, VariableNode, FindByName, unk00, name, unk28, children, numChildren: GUESS(low); offsets and sizes are from the listing
// NodeName: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t CompareText(const char* a_first, const char* a_second);  // callee at 0xaa5930
struct NodeName
{
    const char* Get() const { return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(text) & ~static_cast<std::uintptr_t>(1)); }

    const char* text;  // 00
};
class VariableNode
{
public:
    VariableNode* FindByName(const char* a_name);

    std::uint8_t   unk00[0x20];  // 00
    NodeName       name;         // 20
    std::uint8_t   unk28[0x18];  // 28
    VariableNode** children;     // 40
    std::int32_t   numChildren;  // 48
};

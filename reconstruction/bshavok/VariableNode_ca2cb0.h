// Source exposure: mixed (the pinned image listing; through hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareNames, NodeName, Get, text, VariableNode, FindByName, unk00, name, unk28, children, numChildren: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_b45aa0.h"

std::int32_t CompareNames(const char* a_first, const char* a_second);  // callee at 0xaa5930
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

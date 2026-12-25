// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameText, unk00, ValueText, NamedValue, name, value, unkA8, unkAC, CopyAll: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct NameText
{
    NameText(const NameText& a_other);  // callee at 0x130c6e0

    std::uint8_t unk00[0x48];  // 00
};
struct ValueText
{
    ValueText(const ValueText& a_other);  // callee at 0x137c470

    std::uint8_t unk00[0x60];  // 00
};
struct NamedValue
{
    NameText      name;   // 00
    ValueText     value;  // 48
    std::uint16_t unkA8;  // A8
    std::uint32_t unkAC;  // AC

    NamedValue(const NamedValue& a_other) : name(a_other.name), value(a_other.value), unkA8(a_other.unkA8) {}
    static NamedValue* CopyAll(NamedValue* a_first, NamedValue* a_last, NamedValue* a_target);
};

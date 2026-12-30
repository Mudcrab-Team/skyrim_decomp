// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from FixedText1259dd0.h, InlineText130c6e0.h, FixedVector13fa000.h, MovableOptional13fb6b0.h and TextRecord134b7b0.h).
// Code origin: written from the pinned image listing; the row class follows FixedVector13fa000.h, the bounded text BoundedText13fb1e0 of TextRecord13fb1e0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move of the row class, from FixedVector13fa000 of FixedVector13fa000.h; the move of the bounded text, from BoundedText13fb1e0 of TextRecord13fb1e0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13fa590 TextRecord13fa590::TextRecord13fa590(TextRecord13fa590&&)
// CI hash: 0x13fa590 ??0TextRecord13fa590@@QEAA@$$QEAV0@@Z
// Names as labelled in the header.
#include "TextRecord13fa590.h"

// The image has these as functions of their own, at the addresses 0x13f99c0, 0x13f9910, 0x13f9700, 0x130c6e0, 0x137c470, 0x13fa3f0,
// and also at 0x13fa300, 0x13fa000, 0x137bde0, 0x137e850 and 0x13fc6a0. Merged units in unmapped/support name four of them
// (0x13fa3f0, 0x13fa300, 0x137bde0, 0x13fc6a0) for views of the same list.
extern template InlineText130c6e0<0x7F, Text1271510>::InlineText130c6e0(InlineText130c6e0&&) noexcept;
extern template InlineText130c6e0<0x3F, Text1270cc0>::InlineText130c6e0(InlineText130c6e0&&) noexcept;
extern template InlineText130c6e0<0xFF, Text1270500>::InlineText130c6e0(InlineText130c6e0&&) noexcept;
extern template InlineText130c6e0<0x27, Text1270740>::InlineText130c6e0(InlineText130c6e0&&) noexcept;
extern template InlineText130c6e0<0x3F, Text1270a00>::InlineText130c6e0(InlineText130c6e0&&) noexcept;
extern template FixedVector13fa000<std::uint32_t, 18>::FixedVector13fa000(FixedVector13fa000&&) noexcept;
extern template FixedVector13fa000<std::uint64_t, 9>::FixedVector13fa000(FixedVector13fa000&&) noexcept;
extern template FixedVector13fa000<Element13f2d00, 8>::FixedVector13fa000(FixedVector13fa000&&) noexcept;
extern template void std::_Destroy_range<HookAllocator1281c90<InlineText130c6e0<0x3F, Text1270cc0>>>(
    InlineText130c6e0<0x3F, Text1270cc0>*, InlineText130c6e0<0x3F, Text1270cc0>*, HookAllocator1281c90<InlineText130c6e0<0x3F, Text1270cc0>>&);
extern template void std::vector<InlineText130c6e0<0x3F, Text1270cc0>, HookAllocator1281c90<InlineText130c6e0<0x3F, Text1270cc0>>>::_Tidy();
template <>
void TextRow13fa590<InlineText130c6e0<0x3F, Text1270cc0>, 6>::DestroyItems();

// Takes over the texts and the lists and copies the numbers.
TextRecord13fa590::TextRecord13fa590(TextRecord13fa590&& a_other) noexcept = default;

// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from FixedVector13fa000.h, FixedVector13fa000_13fa0f0.h, FixedVector_1404890.h, InlineArray13f9db0.h, MovableList13fb6b0.h, MovableOptional13fb6b0.h, MovedText.h, Obj134f9d0.h, StdAllocator.h and TextRecord13fb1e0.h, labelled there).
// Code origin: written from the pinned image listing; the texts, the lists and the values that may be absent are those of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// TextRecord13fa590: GUESS(low) STANDIN; a stand-in for the move alone: the merged Obj1353c00 (Obj134d980_134d980.h) describes this record, member by member at the same offsets, for its constructor, but cannot serve here, because its member types declare no move and text01D8 and text05F8 have one type there, while this move takes them over through two functions (0x13f9910 and 0x137c470); Element13f6210.h, FreeFunction_13f25a0.h and std/StdVector1403a80.h declare this move under names of their own
// IdText13fa590, ShortText13fa590, LongText13fa590, OtherText13fa590, WideText13fa590, Numbers13fa590: GUESS(low); the merged InlineText130c6e0 is a view of these texts and owns their five moves under that name
// IdTexts13fa590, WideTexts13fa590, BoundedTexts13fa590, ShortTexts13fa590: GUESS(low); the merged InlineArray13f9c80 and InlineArray13f9db0 are views of the first three with one item; ItemRow, Element137bde0 and BufferDestroyClearFreeWrappers own the three steps of the last one that are called below
// text0000, unk0048, unk0050, unk0058, values0060, text00C8, text01D8, text0238, text0358, text0478, text04D8, text05F8, unk0658, text0660, text06A8, text06F0, text0740, unk0790, unk0798, unk07A0, unk07B0, a_other, unk07C0, unk07C1, unk07C2, unk07C3, unk07C4, unk07C5, unk07C6, unk07C7, unk07C8, unk07C9, unk07CA, unk07CB, list07D0, list0910, list0BB0, values0D50, record0DB8, unk1360, unk1368, text1370, list1410, unk5430, list5740, unk59A0: GUESS(low)
// Obj134f9d0, MovedText, kSilentGrowth, FixedVector13fa000, List13fa000, Element13fb480, MovedText13f9db0, BoundedText13fb1e0, MovableVector1390360, Numbers13fb1e0, bnet::impl::FixedVector, destroyLocal, bnet::impl::StdAllocator, MovableList13fb6b0, MovableOptional13fb6b0, _Destroy_range, _Tidy: from the included headers, labelled there, the last two from the toolchain's own <xmemory0> and <vector>; the merged TextRecord134b7b0 is the part Element13fb480 with its members
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "FixedVector13fa000.h"
#include "FixedVector13fa000_13fa0f0.h"
#include "FixedVector_1404890.h"
#include "InlineArray13f9db0.h"
#include "MovableList13fb6b0.h"
#include "MovableOptional13fb6b0.h"
#include "MovedText.h"
#include "Obj134f9d0.h"
#include "StdAllocator.h"
#include "TextRecord13fb1e0.h"

// Texts with room for 39, 63, 255, 63 and 127 characters in place. The two with room for 63 differ in whether they
// report that a text moves to a block.
using IdText13fa590 = MovedText<0x28>;
using ShortText13fa590 = MovedText<0x40, kSilentGrowth>;
using LongText13fa590 = MovedText<0x100, kSilentGrowth>;
using OtherText13fa590 = MovedText<0x40>;
using WideText13fa590 = MovedText<0x80>;

// Up to 18 numbers in place.
using Numbers13fa590 = MovableVector1390360<std::uint32_t, 18>;

// Lists of texts with room for four, and one with room for six.
using IdTexts13fa590 = MovableList13fb6b0<IdText13fa590, 4>;
using WideTexts13fa590 = MovableList13fb6b0<WideText13fa590, 4>;
using BoundedTexts13fa590 = MovableList13fb6b0<MovedText13f9db0, 4>;
using ShortTexts13fa590 = MovableList13fb6b0<ShortText13fa590, 6>;

// noinline: 0x13fa590 calls this move at 0x130c6e0
extern template IdText13fa590::MovedText(IdText13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13f9910
extern template ShortText13fa590::MovedText(ShortText13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13f9700
extern template LongText13fa590::MovedText(LongText13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x137c470
extern template OtherText13fa590::MovedText(OtherText13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13f99c0
extern template WideText13fa590::MovedText(WideText13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13fa3f0
extern template Numbers13fa590::MovableVector1390360(Numbers13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13fa300
extern template Numbers13fb1e0::MovableVector1390360(Numbers13fb1e0&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13f9c80
extern template IdTexts13fa590::MovableList13fb6b0(IdTexts13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13f9ed0
extern template WideTexts13fa590::MovableList13fb6b0(WideTexts13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13f9db0
extern template BoundedTexts13fa590::MovableList13fb6b0(BoundedTexts13fa590&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this move at 0x13fa000
extern template List13fa000::FixedVector13fa000(List13fa000&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fa590 calls this step of the last list at 0x13fc6a0
extern template void bnet::impl::FixedVector<ShortText13fa590, 6, 1, 1, bnet::impl::StdAllocator<ShortText13fa590>>::destroyLocal();
// noinline: 0x13fa590 calls this step of the library's vector at 0x137bde0
extern template void std::_Destroy_range<bnet::impl::StdAllocator<ShortText13fa590>>(ShortText13fa590*, ShortText13fa590*, bnet::impl::StdAllocator<ShortText13fa590>&);
// noinline: 0x13fa590 calls this step of the library's vector at 0x137e850
extern template void std::vector<ShortText13fa590, bnet::impl::StdAllocator<ShortText13fa590>>::_Tidy();

// Texts, lists of texts and numbers.
class TextRecord13fa590
{
public:
    // noexcept: the exception data of 0x13fa590 has only terminate states.
    TextRecord13fa590(TextRecord13fa590&& a_other) noexcept;  // compared: 0x13fa590

    IdText13fa590                         text0000;    // 0000
    std::uint64_t                         unk0048;     // 0048
    std::uint64_t                         unk0050;     // 0050
    std::uint32_t                         unk0058;     // 0058
    Numbers13fa590                        values0060;  // 0060
    BoundedText13fb1e0                    text00C8;    // 00C8
    ShortText13fa590                      text01D8;    // 01D8
    LongText13fa590                       text0238;    // 0238
    LongText13fa590                       text0358;    // 0358
    ShortText13fa590                      text0478;    // 0478
    LongText13fa590                       text04D8;    // 04D8
    OtherText13fa590                      text05F8;    // 05F8
    std::uint64_t                         unk0658;     // 0658
    IdText13fa590                         text0660;    // 0660
    IdText13fa590                         text06A8;    // 06A8
    MovableOptional13fb6b0<IdText13fa590> text06F0;    // 06F0
    MovableOptional13fb6b0<IdText13fa590> text0740;    // 0740
    std::uint64_t                         unk0790;     // 0790
    std::uint64_t                         unk0798;     // 0798
    MovableOptional13fb6b0<std::uint64_t> unk07A0;     // 07A0
    MovableOptional13fb6b0<std::uint64_t> unk07B0;     // 07B0
    // bool: the merged Obj134d980_134d980.h declares these twelve bytes of the same record as flags.
    bool                                  unk07C0;     // 07C0
    bool                                  unk07C1;     // 07C1
    bool                                  unk07C2;     // 07C2
    bool                                  unk07C3;     // 07C3
    bool                                  unk07C4;     // 07C4
    bool                                  unk07C5;     // 07C5
    bool                                  unk07C6;     // 07C6
    bool                                  unk07C7;     // 07C7
    bool                                  unk07C8;     // 07C8
    bool                                  unk07C9;     // 07C9
    bool                                  unk07CA;     // 07CA
    bool                                  unk07CB;     // 07CB
    IdTexts13fa590                        list07D0;    // 07D0
    WideTexts13fa590                      list0910;    // 0910
    BoundedTexts13fa590                   list0BB0;    // 0BB0
    Numbers13fb1e0                        values0D50;  // 0D50
    Element13fb480                        record0DB8;  // 0DB8
    std::uint64_t                         unk1360;     // 1360
    std::uint64_t                         unk1368;     // 1368
    WideText13fa590                       text1370;    // 1370
    List13fa000                           list1410;    // 1410
    Obj134f9d0                            unk5430;     // 5430
    ShortTexts13fa590                     list5740;    // 5740
    std::uint64_t                         unk59A0;     // 59A0
};
static_assert(offsetof(TextRecord13fa590, text00C8) == 0xC8, "TextRecord13fa590::text00C8 offset");
static_assert(offsetof(TextRecord13fa590, text06F0) == 0x6F0, "TextRecord13fa590::text06F0 offset");
static_assert(offsetof(TextRecord13fa590, list07D0) == 0x7D0, "TextRecord13fa590::list07D0 offset");
static_assert(offsetof(TextRecord13fa590, list0910) == 0x910, "TextRecord13fa590::list0910 offset");
static_assert(offsetof(TextRecord13fa590, list0BB0) == 0xBB0, "TextRecord13fa590::list0BB0 offset");
static_assert(offsetof(TextRecord13fa590, record0DB8) == 0xDB8, "TextRecord13fa590::record0DB8 offset");
static_assert(offsetof(TextRecord13fa590, list1410) == 0x1410, "TextRecord13fa590::list1410 offset");
static_assert(offsetof(TextRecord13fa590, unk5430) == 0x5430, "TextRecord13fa590::unk5430 offset");
static_assert(offsetof(TextRecord13fa590, list5740) == 0x5740, "TextRecord13fa590::list5740 offset");
static_assert(sizeof(TextRecord13fa590) == 0x59A8, "TextRecord13fa590 size");

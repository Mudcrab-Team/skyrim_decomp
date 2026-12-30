// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from the included headers).
// Code origin: written from the pinned image listing; the texts and the list use the declarations of TextRecord13fb1e0.h, the second text InlineText13f9a70.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13fb6b0 TextEntry13fb6b0::TextEntry13fb6b0(TextEntry13fb6b0&&)
// CI hash: 0x13fb6b0 ??0TextEntry13fb6b0@@QEAA@$$QEAV0@@Z
// Names as labelled in the header.
#include "TextRecord13fb6b0.h"

// noinline: own body at 0x137c470; the image calls it out of line.
extern template RecordText1364860<0x40>::RecordText1364860(RecordText1364860<0x40>&&) noexcept;
// noinline: own body at 0x12a3210; the image calls it out of line. The merged Owner12a3210.cpp names that address as a method of another class, a view of this list.
extern template void std::vector<RecordText1364860<0x40>, bnet::impl::StdAllocator<RecordText1364860<0x40>>>::_Destroy(
    RecordText1364860<0x40>*, RecordText1364860<0x40>*);
// noinline: own body at 0x1274470; the image calls it out of line. The merged FixedVector1281c90_1274470.cpp names that address for its view of this list.
template <>
void MovableVector1390360<RecordText1364860<0x40>, 3>::clear();

// Takes over the lists and the texts and copies the numbers.
TextEntry13fb6b0::TextEntry13fb6b0(TextEntry13fb6b0&& a_other) noexcept = default;

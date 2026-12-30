// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from InlineText13f9a70.h, MovableOptional13fb6b0.h and TextRecord13fb1e0.h).
// Code origin: written from the pinned image listing; the texts and the list use the declarations of TextRecord13fb1e0.h, the second text InlineText13f9a70.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13fb6b0 TextRecord13fb6b0::TextRecord13fb6b0(TextRecord13fb6b0&&)
// CI hash: 0x13fb6b0 ??0TextRecord13fb6b0@@QEAA@$$QEAV0@@Z
// Names as labelled in the header.
#include "TextRecord13fb6b0.h"

// The image has these as functions of their own, at 0x137c470, 0x12a3210 and 0x1274470. Merged units in unmapped/support name
// the last two (0x12a3210, 0x1274470) for views of the same list.
extern template RecordText1364860<0x40>::RecordText1364860(RecordText1364860<0x40>&&) noexcept;
extern template void std::vector<RecordText1364860<0x40>, bnet::impl::StdAllocator<RecordText1364860<0x40>>>::_Destroy(
    RecordText1364860<0x40>*, RecordText1364860<0x40>*);
template <>
void MovableVector1390360<RecordText1364860<0x40>, 3>::clear();

// Takes over the lists and the texts and copies the numbers.
TextRecord13fb6b0::TextRecord13fb6b0(TextRecord13fb6b0&& a_other) noexcept = default;

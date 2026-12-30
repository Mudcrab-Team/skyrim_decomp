// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from FixedVector_1404890.h, MovableList13fb6b0.h, MovableOptional13fb6b0.h, MovedText.h and StdAllocator.h, labelled there).
// Code origin: written from the pinned image listing; the text, the list and the value that may be absent are those of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13fb6b0 TextRecord13fb6b0::TextRecord13fb6b0(TextRecord13fb6b0&&)
// CI hash: 0x13fb6b0 ??0TextRecord13fb6b0@@QEAA@$$QEAV0@@Z
// Names as labelled in the header.
#include "TextRecord13fb6b0.h"

// Takes over the lists and the texts and copies the numbers.
// noexcept: the exception data of 0x13fb6b0 has a terminate state over all calls made here.
TextRecord13fb6b0::TextRecord13fb6b0(TextRecord13fb6b0&& a_other) noexcept = default;

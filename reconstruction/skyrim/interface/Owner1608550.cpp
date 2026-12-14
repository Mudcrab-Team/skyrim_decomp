// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1608410 (skyrim/interface/UI_Text2_1608410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1608550 Owner1608550::Function1608550
#include "Owner1608550.h"

// guess: same compiled code as matched 0x1608410 apart from relocated fields; its role here is not established.
void Owner1608550::Function1608550(const NiColorA& newColor)
{
    if (color != newColor) {
        DropRenderedText();
        color.Set(newColor.red, newColor.green, newColor.blue, newColor.alpha);
    }
}

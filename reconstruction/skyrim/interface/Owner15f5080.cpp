// Source exposure: mixed (image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1608350 (skyrim/interface/UI_Text2_1608350): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x15f5080 Owner15f5080::Function15f5080
#include "Owner15f5080.h"

// Measures the shown string wrapped to the element span and returns one side of the extent.
float Owner15f5080::Function15f5080()
{
    const float span = bottom - top;
    const char* shown = useAltText ? altText.c_str() : text.c_str();
    const TextExtent extent = g_textLayout369ade0->MeasureText(shown, span, &style);
    return extent.height;
}

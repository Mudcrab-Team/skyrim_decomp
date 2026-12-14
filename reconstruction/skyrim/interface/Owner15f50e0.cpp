// Source exposure: mixed (image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x16083b0 (skyrim/interface/UI_Text2_16083b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x15f50e0 Owner15f50e0::Function15f50e0
#include "Owner15f50e0.h"

// Measures the shown string wrapped to the element's span and returns one side of the extent.
float Owner15f50e0::Function15f50e0()
{
    const float span = bottom - top;
    const char* shown = useAltText ? altText.c_str() : text.c_str();
    const TextExtent extent = g_textLayout369ade0->MeasureText(shown, span, &style);
    return extent.width;
}

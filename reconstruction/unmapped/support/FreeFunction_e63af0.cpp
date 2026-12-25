// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe63af0 Object_e63af0::Object_e63af0
#include "FreeFunction_e63af0.h"

#include <cstring>

// Builds an empty object of the given size with unit scale.
Object_e63af0::Object_e63af0(float a_width, float a_height, bool a_enabled, bool a_visible) :
    unk48(nullptr),
    list(0, 0, 0)
{
    visible = a_visible;
    width = a_width;
    height = a_height;
    enabled = a_enabled;
    unk19 = false;
    unk1A = false;
    unk1B = false;
    unk1D = false;
    scaleX = 1.0f;
    scaleY = 1.0f;
    std::memset(&pair, 0, sizeof(pair));
    unkA8 = nullptr;
    unkB0 = nullptr;
    unkB8 = nullptr;
    unkC0 = 0;
}

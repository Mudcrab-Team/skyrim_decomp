// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15dc300.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__jpeg_finish: COMMUNITY(nothings/stb@21866938, MIT)
// z: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include "FreeFunction_15dc300.h"

namespace StbImageB
{
void stbi__jpeg_finish(stbi__jpeg *z);
}  // namespace StbImageB

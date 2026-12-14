// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x153b4c0 BSShaderTextureSet::SetTexturePath
// Adapted bodies: none
#include "BSShaderTextureSet_153b4c0.h"

void BSShaderTextureSet::SetTexturePath(Texture a_texture, const char* a_path)
{
    texturePaths[a_texture] = BSFixedString(a_path);
}

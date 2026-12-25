// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xde85f0 GFxFontsByName::Clear
// CI hash: 0xde85f0 ?Clear@GFxFontsByName@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxFontsByName_de85f0.h"

// Forgets every font, but keeps the names.
void GFxFontsByName::Clear()
{
    GLock::Locker locker(&lock);
    for (GFxNameTable::Iterator iterator = fonts.Begin(); !iterator.IsAtEnd(); iterator.Next()) {
        iterator.Get().value = nullptr;
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x141aa60 NamedValue::CopyAll
// CI hash: 0x141aa60 ?CopyAll@NamedValue@@SAPEAU1@PEAU1@00@Z
// Adapted bodies: none
#include "NamedValue_141aa60.h"

#include <memory>

// Copies a run of named values into new storage.
NamedValue* NamedValue::CopyAll(NamedValue* a_first, NamedValue* a_last, NamedValue* a_target)
{
    return std::uninitialized_copy(a_first, a_last, a_target);
}

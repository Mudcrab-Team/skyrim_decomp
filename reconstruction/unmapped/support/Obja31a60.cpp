// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa31a60 Obja31a60::Functiona31a60
// CI hash: 0xa31a60 ?Functiona31a60@Obja31a60@@SAMPEAVNativeVMa31a60@@IPEAVNativeTaga31a60@@M@Z
// Adapted bodies: none.
#include "Obja31a60.h"
#include <cmath>

// The script function Math.sqrt. Returns the square root.
float Obja31a60::Functiona31a60(NativeVMa31a60* a_vm, std::uint32_t a_stackID, NativeTaga31a60* a_tag, float a_value)
{
    return std::sqrt(a_value);
}

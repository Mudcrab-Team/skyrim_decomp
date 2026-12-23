// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb65d50 Datab65d50::GetInfob65d50
// CI hash: 0xb65d50 ?GetInfob65d50@Datab65d50@@QEBAX_NAEAUInfob65d50@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
#include "Datab65d50.h"

// Returns the solver sizes: none for an unlimited constraint without impulses.
void Datab65d50::GetInfob65d50(bool a_impulses, Infob65d50& a_info) const
{
    if (a_impulses || limit != 3.40282e+38f) {
        a_info.second = 3;
        a_info.first = 0x18;
    } else {
        a_info.first = 0;
        a_info.second = 0;
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xba8360 Weaponba8360::Weaponba8360
// CI hash: 0xba8360 ??0Weaponba8360@@QEAA@UFinishFlagba8360@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Weaponba8360.h"

// Finishes a loaded weapon and sets its type.
Weaponba8360::Weaponba8360(FinishFlagba8360 a_flag) :
    Baseba8360(a_flag)
{
    if (a_flag.finishing) {
        type = 4;
    }
}

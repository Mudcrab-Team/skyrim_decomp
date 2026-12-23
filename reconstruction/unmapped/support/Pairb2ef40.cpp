// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb2ef40 Pairb2ef40::Pairb2ef40
// CI hash: 0xb2ef40 ??0Pairb2ef40@@QEAA@UFinishFlagb2ef40@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Pairb2ef40.h"

// Finishes both strings of a loaded object.
Pairb2ef40::Pairb2ef40(FinishFlagb2ef40 a_flag) :
    first(a_flag),
    second(a_flag)
{
}

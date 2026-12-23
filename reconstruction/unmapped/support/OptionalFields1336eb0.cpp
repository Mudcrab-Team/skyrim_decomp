// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1336bb0 OptionalFields1336bb0::~OptionalFields1336bb0
// CI hash: 0x1336bb0 ??1OptionalFields1336bb0@@QEAA@XZ
// 0x1336eb0 OptionalFields1336eb0::~OptionalFields1336eb0
// CI hash: 0x1336eb0 ??1OptionalFields1336eb0@@QEAA@XZ
// Adapted bodies: none.
#include "OptionalFields1336eb0.h"

// Forgets the five values, last one first.
OptionalFields1336eb0::~OptionalFields1336eb0() = default;

// Forgets the large value and then the other five.
OptionalFields1336bb0::~OptionalFields1336bb0() = default;

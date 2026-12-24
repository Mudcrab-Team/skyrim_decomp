// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe68780 BuilderStatee68780::BuilderStatee68780
// CI hash: 0xe68780 ??0BuilderStatee68780@@QEAA@XZ
// Adapted bodies: none.
#include "BuilderStatee68780.h"

// Starts with empty arrays and an empty rectangle, whose lower corner lies above its upper corner.
BuilderStatee68780::BuilderStatee68780() :
    unk00(0),
    options{ true, true, true, true },
    unk08(false),
    unk1A8(kNoLimit),
    minX(1e30f),
    minY(1e30f),
    maxX(-1e30f),
    maxY(-1e30f),
    unk1C0(0),
    unk358(0),
    unk360(0)
{}

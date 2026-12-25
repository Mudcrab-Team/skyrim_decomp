// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa83c0 hkFileStat::Read
// CI hash: 0xaa83c0 ?Read@hkFileStat@@QEAA?AUhkBool@@PEBD@Z
// Adapted bodies: none
#include "hkFileStat_aa83c0.h"

// Fills the record for a path; false when there is no such file.
hkBool hkFileStat::Read(const char* a_path)
{
    FileInfo info;
    GetFileInfo(a_path, info);
    values[0] = info.values[0];
    values[1] = info.values[1];
    values[2] = info.values[2];
    return !info.isMissing;
}

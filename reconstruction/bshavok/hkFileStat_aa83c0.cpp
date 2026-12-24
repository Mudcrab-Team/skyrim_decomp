// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa83c0 hkFileStat::Read
// CI hash: 0xaa83c0 ?Read@hkFileStat@@QEAA?AUhkBool@@PEBD@Z
// Adapted bodies: none
#include "hkFileStat_aa83c0.h"

// Fills the record for a path; false when the second half says there is no such file.
hkBool hkFileStat::Read(const char* a_path)
{
    __m128 info[15];
    GetFileInfo(a_path, info);
    values[0] = info[0];
    values[1] = info[1];
    values[2] = info[2];
    return reinterpret_cast<const std::uint8_t*>(info)[0x31] == 0;
}

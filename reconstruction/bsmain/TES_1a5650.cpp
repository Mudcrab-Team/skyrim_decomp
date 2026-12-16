// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1a5650 TES::GetLandColor
// Adapted bodies: none
#include "TES_1a5650.h"

// Converts the point to cell grid coordinates (flooring each axis on the 1/4096 grid), then asks the
// loaded cell for its land and passes the point on to it.
bool TES::GetLandColor(const NiPoint3& a_point, NiColorA& a_color)
{
    const float x = a_point.x;
    float fx = static_cast<float>(static_cast<std::int32_t>(x));
    const float xf = x - fx;
    if (xf < 0.0f) {
        fx = fx - kGlobalOne;
    }
    std::int32_t ix = static_cast<std::int32_t>(fx);

    const float y = a_point.y;
    float fy = static_cast<float>(static_cast<std::int32_t>(y));
    const float yf = y - fy;
    if (yf < 0.0f) {
        fy = fy - kGlobalOne;
    }
    std::int32_t iy = static_cast<std::int32_t>(fy);

    if (ix % 4096 == 0 && x < static_cast<float>(ix)) {
        --ix;
    }
    if (iy % 4096 == 0 && y < static_cast<float>(iy)) {
        --iy;
    }

    TESObjectCELL* cell = GetLoadedCell(ix >> 12, iy >> 12);
    if (!cell) {
        return false;
    }
    const std::uint8_t type = cell->unk44;
    if (type < 3 || (type > 5 && type - 6 > 1)) {
        return false;
    }
    return cell->GetLand()->GetColorAtPosition(a_point, a_color);
}

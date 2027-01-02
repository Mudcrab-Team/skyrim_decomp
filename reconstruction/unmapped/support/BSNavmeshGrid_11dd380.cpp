// Source exposure: mixed (other repository units: bscore/BSTArray_ce0a20.h, skyrim_shared/pathfinding/BSNavmeshGrid_11dd270.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11dd380 BSNavmeshGrid_11dd380::Function11dd380
// Adapted bodies: none; BSTArray::AddUnchecked is in bscore/BSTArray_ce0a20.h
// fx, fy, centerX, centerY, maxCoord, curX, curY, radius, size: GUESS(low)
#include "BSNavmeshGrid_11dd380.h"

#include <cmath>

// Spirals outward from the grid cell containing a_location and appends pointers to each in-bounds cell's array.
void BSNavmeshGrid_11dd380::Function11dd380(const NiPoint3& a_location, BSTArray<const BSTArray<std::uint16_t, BSTArrayHeapAllocator>*, BSTArrayHeapAllocator>& a_outCells) const
{
    const float fx = (a_location.x - GridBoundsMin.x) / fColumnSectionLen;
    const float fy = (a_location.y - GridBoundsMin.y) / fRowSectionLen;

    int       centerX  = static_cast<int>(std::floorf(fx));
    const int maxCoord = static_cast<int>(iGridSize) - 1;
    if (centerX > maxCoord) {
        centerX = maxCoord;
    } else if (centerX < 0) {
        centerX = 0;
    }

    int centerY = static_cast<int>(std::floorf(fy));
    if (centerY > maxCoord) {
        centerY = maxCoord;
    } else if (centerY < 0) {
        centerY = 0;
    }

    int curX = centerX;
    int curY = centerY;
    for (int radius = 0; radius < static_cast<int>((iGridSize / 2) + 1); ++radius) {
        while (curX < centerX + radius) {
            const std::uint32_t size = iGridSize;
            if (curX >= 0 && curX < static_cast<int>(size) && curY >= 0 && curY < static_cast<int>(size)) {
                a_outCells.AddUnchecked(&GridData[curY * size + curX]);
            }
            ++curX;
        }
        while (curY < centerY + radius) {
            const std::uint32_t size = iGridSize;
            if (curX >= 0 && curX < static_cast<int>(size) && curY >= 0 && curY < static_cast<int>(size)) {
                a_outCells.AddUnchecked(&GridData[curY * size + curX]);
            }
            ++curY;
        }
        while (curX > centerX - radius) {
            const std::uint32_t size = iGridSize;
            if (curX >= 0 && curX < static_cast<int>(size) && curY >= 0 && curY < static_cast<int>(size)) {
                a_outCells.AddUnchecked(&GridData[curY * size + curX]);
            }
            --curX;
        }
        while (curY > centerY - radius) {
            const std::uint32_t size = iGridSize;
            if (curX >= 0 && curX < static_cast<int>(size) && curY >= 0 && curY < static_cast<int>(size)) {
                a_outCells.AddUnchecked(&GridData[curY * size + curX]);
            }
            --curY;
        }
        --curY;
        --curX;
    }
}

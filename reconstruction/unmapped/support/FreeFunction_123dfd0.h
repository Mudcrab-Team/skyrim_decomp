// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function123dfd0, Point123dfd0, Point123dfd0::GetQuadrant, x, y, a_left, a_right, right, below, quadrant, mirrored, leftQuadrant, rightQuadrant: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point123dfd0
{
    // Numbers the quarters of the plane 0 to 3, starting where both parts are positive and going round.
    std::int32_t GetQuadrant() const
    {
        const bool right = x >= 0.0f;
        const bool below = !(y >= 0.0f);
        std::int32_t quadrant = 0;
        if (below) {
            quadrant = 3;
        }
        std::int32_t mirrored = quadrant ^ 1;
        if (right) {
            mirrored = quadrant;
        }
        return mirrored;
    }

    float x;  // 00
    float y;  // 04
};

bool Function123dfd0(const Point123dfd0* a_left, const Point123dfd0* a_right);

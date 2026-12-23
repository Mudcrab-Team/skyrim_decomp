// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vectoref8b10, Negateef8b10, values: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

struct Vectoref8b10
{
    float values[4];  // 00

    Vectoref8b10* Negateef8b10(Vectoref8b10* a_result) const;
};

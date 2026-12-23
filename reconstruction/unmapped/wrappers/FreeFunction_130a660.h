// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Counted130a660, Function130a660, references: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstdint>

class Counted130a660
{
public:
    // The last count is read for a check that release builds drop.
    virtual ~Counted130a660() { references.load(); }

    std::atomic<std::int32_t> references;  // 08
};

void Function130a660();

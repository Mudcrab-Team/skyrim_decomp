// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Bodycc3a10, Collectorcc3a10, AddPaircc3a10, FlipCollectorcc3a10, earlyOut, collector: GUESS(low) STANDIN
#pragma once

struct Bodycc3a10;

class Collectorcc3a10
{
public:
    virtual ~Collectorcc3a10();
    virtual void AddPaircc3a10(const Bodycc3a10& a_first, const Bodycc3a10& a_second);

    bool earlyOut;  // 08
};

class FlipCollectorcc3a10 : public Collectorcc3a10
{
public:
    void AddPaircc3a10(const Bodycc3a10& a_first, const Bodycc3a10& a_second) override;

    Collectorcc3a10* collector;  // 10
};

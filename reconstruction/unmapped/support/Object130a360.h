// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Counted130a360, Member130a360, Object130a360, references, unk00, member: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstdint>

class Counted130a360
{
public:
    // The last count is read for a check that release builds drop.
    virtual ~Counted130a360() { references.load(); }

    std::atomic<std::int32_t> references;  // 08
};

struct Member130a360
{
    ~Member130a360();

    void* unk00;  // 00
};

class Object130a360 : public Counted130a360
{
public:
    virtual ~Object130a360();

    Member130a360 member;  // 10
};

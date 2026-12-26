// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Objb8dbb0, Objb8dbb0::Functionb8dbb0, Queryb8dbb0, query, unk00, a_owner, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the arguments are not known
#pragma once

#include <cstdint>

class Objb8dbb0;

// A query built on the stack; its constructor does all the work.
class Queryb8dbb0
{
public:
    // callee at 0xb921a0, declared only
    Queryb8dbb0(Objb8dbb0* a_owner, const void* a_arg1, const void* a_arg2, float a_arg3, void* a_arg4);

    std::uint64_t unk00[10];  // 00
};
static_assert(sizeof(Queryb8dbb0) == 0x50, "the stack space of the query");

// A partial view of the class that owns the function.
class Objb8dbb0
{
public:
    void Functionb8dbb0(const void* a_arg1, const void* a_arg2, float a_arg3, void* a_arg4);  // compared: 0xb8dbb0
};

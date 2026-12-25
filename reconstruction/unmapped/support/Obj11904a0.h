// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11904a0, Obj11904a0::Function11904a0, Callee11a5390, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11904a0;

void Callee11a5390(Obj11904a0*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x11a5390, declared only

// A partial view of the class that owns the function.
class Obj11904a0
{
public:
    void Function11904a0(std::uint64_t a_arg1);
};

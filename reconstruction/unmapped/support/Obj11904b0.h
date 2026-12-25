// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11904b0, Obj11904b0::Function11904b0, Callee11a53a0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11904b0;

void Callee11a53a0(Obj11904b0*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x11a53a0, declared only

// A partial view of the class that owns the function.
class Obj11904b0
{
public:
    void Function11904b0(std::uint64_t a_arg1);
};

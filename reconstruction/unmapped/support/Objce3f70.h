// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce3f70, Objce3f70::Functionce3f70, Calleecdf660, a_arg1, Objce3f70::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecdf660(void*, std::uint64_t, std::uint32_t);  // callee at 0xcdf660, declared only

// A partial view of the class that owns the function.
class Objce3f70
{
public:
    void Functionce3f70(std::uint64_t a_arg1);

    void* unk00;  // 00
};

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc2e3f0, Objc2e3f0::Functionc2e3f0, Calleeb55e60, Objc2e3f0::unk00, Objc2e3f0::unk08, Objc2e3f0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc2e3f0;

void* Calleeb55e60(void*, Objc2e3f0*);  // callee at 0xb55e60, declared only

// A partial view of the class that owns the function.
class Objc2e3f0
{
public:
    void* Functionc2e3f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

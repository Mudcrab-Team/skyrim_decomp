// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Receiverb70080, Receiverb70080::Functionb70080, a_value, a_arg: GUESS(low) STANDIN; the class and function at 0xb70080 are not identified, only how the forwarders call it
#pragma once

#include <cstdint>

// The object the forwarders hand their argument to, with a value that differs per forwarder.
class Receiverb70080
{
public:
    void Functionb70080(std::uint32_t a_value, void* a_arg);  // callee at 0xb70080, declared only
};

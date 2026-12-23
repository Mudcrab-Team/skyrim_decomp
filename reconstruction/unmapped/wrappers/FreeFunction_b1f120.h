// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Bindingb1f120, Functionb1f120, unk00, offset, arrayIndex: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Bindingb1f120
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t offset;       // 10
    std::int32_t arrayIndex;   // 14
};

char* Functionb1f120(const Bindingb1f120* a_binding, char* a_object);

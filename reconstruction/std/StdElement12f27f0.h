// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// StdElement12f27f0, unk00, unk08, unk18: GUESS(low) STANDIN; the element type is unknown, only its size and members that fit the copy and destroy calls
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

// An element of the container.
struct StdElement12f27f0
{
    std::uint64_t unk00;                  // 00
    std::shared_ptr<std::uint64_t> unk08;  // 08
    std::string unk18;                    // 18
};

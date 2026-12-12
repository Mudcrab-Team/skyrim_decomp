// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x614b40 (leaves/MemberChain2Dtor): source copied, names replaced by placeholders.
// Chain_1391640, Mem_293b10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "BaseMemberDeletingDtor.h"

struct Mem_293b10 {
    ~Mem_293b10();
};

struct Chain_1391640 {
    std::uint8_t unk00[0x8];
    Mem_293b10 m2;
    std::uint8_t unk_9[0x2f];
    Mem_293b10 m1;
    ~Chain_1391640();
};

// Near miss: 88.28% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; the table shape follows the merged unit reconstruction/bsscript/SkyrimVM_9da150.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7595e0 PlayerCharacter::Function7595e0
// Adapted bodies: none
#include "include/7595e0/PlayerCharacter_7595e0.h"

std::uint32_t PlayerCharacter::Function7595e0(std::uint64_t a_key)
{
    std::uint64_t value = 0;
    if (a_key != 0) {
        table.GetAtKey(a_key, value);
    }
    return static_cast<std::uint32_t>(value);
}

// Source exposure: binary-analysis (pinned-image observations; placeholder names).
// Code origin: original, from pinned-image observations; the owner and member names are placeholders. Stamped as a twin of matched 0x146260 (skyrim_shared/magic/AlchemyItem_146260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17a2e0 Owner17a2e0::Function17a2e0
// CI hash: 0x17a2e0 ?Function17a2e0@Owner17a2e0@@QEAA_NPEAI@Z
#include "Owner17a2e0.h"
#include <intrin.h>

// Reads one 32-bit value and reverses its byte order when the flag is set; returns the result of the read.
// Function17a2e0: GUESS(low); the owner is a reader object whose class is not established. ReadData and isBigEndian are names from the exemplar 0x146260 for the reader call and the flag member.
bool Owner17a2e0::Function17a2e0(std::uint32_t* a_value)
{
    bool result = ReadData(a_value, sizeof(std::uint32_t));
    if (isBigEndian) {
        *a_value = _byteswap_ulong(*a_value);  // reverses the byte order of the 32-bit value
    }
    return result;
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x49fd40 (reconstruction/unmapped/support/BSTArray_49fd40.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x62bc50 BSTArray_62bc50::~BSTArray_62bc50
// CI hash: 0x62bc50 ??1BSTArray_62bc50@@QEAA@XZ
#include "BSTArray_62bc50.h"

// guess: same code shape as exemplar 0x62bc50 with other references, constants or member offsets; its role here is not established.
BSTArray_62bc50::~BSTArray_62bc50()
{
    ArrayElement_62bc50* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->key.~BSFixedString();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}

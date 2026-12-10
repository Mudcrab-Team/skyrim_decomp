// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing following reconstruction/unmapped/support/Unit650300.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Adapted bodies: none
// 0x650110 Unit650110::~Unit650110
// CI hash: 0x650110 ??1Unit650110@@QEAA@XZ
#include "Unit650110.h"

// Destroys each intrusive pointer element, deallocates the buffer, and resets the count.
Unit650110::~Unit650110()
{
    IntrusivePtr650110* ptr = data;
    if (ptr) {
        const std::uint32_t n = count;
        for (std::uint32_t i = 0; i < n; ++i) {
            ptr[i].~IntrusivePtr650110();
        }
        Deallocate();
        count = 0;
    }
}

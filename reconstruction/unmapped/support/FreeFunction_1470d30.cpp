// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1470d30 Function1470d30
// Adapted bodies: none
#include "FreeFunction_1470d30.h"

#include <atomic>
#include <intrin.h>

// Publishes the value into the slot once using atomic compare-exchange and triggers slot four once.
void Function1470d30(Node_1470d30* a_self, long long a_value)
{
    if (static_cast<const std::atomic<long long>*>(static_cast<const void*>(&a_self->slot08))->load(std::memory_order_relaxed) == 0) {
        a_self->ctx170->value88 = a_value;
        // Atomically install the value into the empty slot.
        if (_InterlockedCompareExchange64(&a_self->slot08, a_value, 0) == 0) {
            // Atomically claim the one-shot notification flag.
            if (_InterlockedExchange8(&a_self->flag11, 1) == 0) {
                a_self->Slot04();
            }
        }
    }
}

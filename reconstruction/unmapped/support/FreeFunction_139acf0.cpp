// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139acf0 Client_139acf0::Function139acf0
// CI hash: 0x139acf0 ?Function139acf0@Client_139acf0@@QEAA?AUOperation_139acf0@@GGPEAXURange_139acf0@@00@Z
// Adapted bodies: none.
#include "FreeFunction_139acf0.h"

// Starts an operation on the service, or reports the refusal and returns an empty one while the client is not ready.
Operation_139acf0 Client_139acf0::Function139acf0(std::uint16_t a_kind, std::uint16_t a_mode, void* a_target, Range_139acf0 a_range, void* a_callback, void* a_context)
{
    SharedGuard_139acf0 guard(&lock);
    if (!ready) {
        Refuse(a_callback, a_context);
        return Operation_139acf0();
    } else {
        Prepare();
        return service->Start(a_kind, a_mode, a_target, a_range, a_callback, a_context);
    }
}

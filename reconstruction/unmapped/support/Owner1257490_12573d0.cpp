// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// id, name: GUESS(low)
// 0x12573d0 Owner1257490_12573d0::AddNamed
// CI hash: 0x12573d0 ?AddNamed@Owner1257490_12573d0@@QEAA_KPEBDV?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: the compared body, from its twin 0x1257490 (reconstruction/unmapped/support/Owner1257490_1257490.cpp).
#include "Owner1257490_12573d0.h"

#include <utility>

// While the owner is enabled and there is a name, hands the callback on under that name and returns its id.
// Otherwise returns the all-ones value. The callback argument is destroyed in either case.
std::size_t Owner1257490_12573d0::AddNamed(const char* a_name, std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && a_name) {
        const CallbackName_12573d0 name{ a_name };
        id = Callee12ba6e0(name, std::move(a_callback));
    }
    return id;
}

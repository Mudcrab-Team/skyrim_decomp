// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14972f0 BSScript::BoundScript::SimpleValue::FromObjectHandle
#include "SimpleValue_14972f0.h"
std::uint32_t BSScript::BoundScript::SimpleValue::FromObjectHandle(std::uint64_t a_handle)
{
    Clear();
    *reinterpret_cast<volatile std::uint16_t*>(&type) = 1;
    *reinterpret_cast<volatile std::uint64_t*>(&value) = a_handle;
    return 1;
}

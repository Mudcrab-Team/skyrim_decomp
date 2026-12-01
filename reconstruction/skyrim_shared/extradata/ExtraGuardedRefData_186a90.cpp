// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x186a90 ExtraGuardedRefData::Function186a90
// Adapted bodies: none
#include "ExtraGuardedRefData_186a90.h"

// Returns true when the 32-bit value at a_lhs equals the 32-bit value at a_rhs.
bool ExtraGuardedRefData::Function186a90(const std::int32_t* a_lhs, const std::int32_t* a_rhs)
{
    const std::int32_t rhs = *a_rhs;
    return *a_lhs == rhs;
}

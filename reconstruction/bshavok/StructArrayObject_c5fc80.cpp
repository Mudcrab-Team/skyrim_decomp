// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5fc80 StructArrayObject::SetByName
// CI hash: 0xc5fc80 ?SetByName@StructArrayObject@@QEAAXPEBDAEBT__m128@@@Z
// Adapted bodies: none
#include "StructArrayObject_c5fc80.h"

// Sets a member of the current element.
void StructArrayObject::SetByName(const char* a_name, const __m128& a_value)
{
    const std::int32_t member = FindMember(table, a_name);
    MemberValue        value;
    value.data = _mm_loadu_ps(reinterpret_cast<const float*>(&a_value));  // the source need not be aligned
    SetMember(table->entries[member][1], index, value);
}

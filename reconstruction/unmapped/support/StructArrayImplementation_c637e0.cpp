// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc637e0 StructArrayImplementation::setSize
// Adapted bodies: none
#include "StructArrayImplementation_c637e0.h"

void StructArrayImplementation::setSize(std::int32_t a_size)
{
    m_size = a_size;
    for (std::int32_t i = 0; i < m_numFields; ++i) {
        m_fields[i].impl->SetSize(a_size);
    }
}

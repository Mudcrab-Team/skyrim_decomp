// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xd357c0.
// SPDX-License-Identifier: CC0-1.0
// 0xd357c0 Scaleform::GFx::DisplayObjectBase::GetWorldCxform
// Adapted bodies: none
#include "DisplayObjectBase_d357c0.h"

void DisplayObjectBase::GetWorldCxform(Cxform* out) const
{
    if (m_parent)
    {
        m_parent->GetWorldCxform(out);
        out->Prepend(m_cxform);
    }
    else
    {
        *out = m_cxform;
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GASFilterObject, SetMember, filter, GASBlurFilterObject: GUESS(low)
#pragma once

#include "GASValue.h"
#include "GRectF.h"
#include "GRenderer.h"

// A filter as scripts see it.
class GASFilterObject : public GASObject
{
public:
    bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags) override;  // 03

    std::uint8_t                unk68;   // 68
    std::uint32_t               unk6C;   // 6C
    GRenderer::BlurFilterParams filter;  // 70
};
static_assert(offsetof(GASFilterObject, filter) == 0x70, "GASFilterObject::filter offset");

// The filter that makes a character unsharp.
class GASBlurFilterObject : public GASFilterObject
{
public:
    bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags) override;  // 03, compared: 0xde2be0
};

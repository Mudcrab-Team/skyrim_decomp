// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// SetMember: GUESS(low)
// GASDataObject: STANDIN GUESS(low)
#pragma once

#include "GASValue.h"

// A script object whose member named data cannot be written.
class GASDataObject : public GASObject
{
public:
    bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags) override;  // 03, compared: 0xdce3b0
};

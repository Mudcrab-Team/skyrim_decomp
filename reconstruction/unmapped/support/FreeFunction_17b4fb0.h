// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing and its RTTI.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintListener, bhkConstraintDisabler: EXE_RTTI
// g_obj17b4fb0, Function17b4fb0: GUESS(low); named after their addresses
#pragma once

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener() {}
};

namespace
{
class bhkConstraintDisabler : public hkpConstraintListener
{
public:
    virtual ~bhkConstraintDisabler() {}
};
}

extern bhkConstraintDisabler g_obj17b4fb0;
void Function17b4fb0();

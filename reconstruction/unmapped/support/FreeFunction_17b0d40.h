// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing and its RTTI.
// SPDX-License-Identifier: CC0-1.0
// hkBaseObject, hkReferencedObject, InternedStringRefCounted: EXE_RTTI
// g_obj17b0d40, Function17b0d40: GUESS(low); named after their addresses
#pragma once

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    virtual ~hkReferencedObject() {}
};

namespace
{
class InternedStringRefCounted : public hkReferencedObject
{
public:
    virtual ~InternedStringRefCounted() {}
};
}

extern InternedStringRefCounted g_obj17b0d40;
void Function17b0d40();

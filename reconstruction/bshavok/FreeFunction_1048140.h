// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers; the public New Vegas sibling decompilation through the included header; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, PropertyArray, hkpProperty, GetProperty: declared in bshavok/FreeFunction_1047d80.h
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1048140, HasProperty, kSceneObjectKey: GUESS(low) STANDIN
// Adapted bodies: HasProperty is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/visualdebugger/viewer/collide/hkpshapedisplayviewer.cpp:669
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/utilities/visualdebugger/viewer/collide/hkpshapedisplayviewer.cpp:672
#pragma once

#include <cstdint>

#include "FreeFunction_1047d80.h"

class NiAVObject;

// The key under which a Havok object keeps its scene object.
constexpr std::uint32_t kSceneObjectKey = 1;

// Tells whether a value is stored under a key.
inline bool HasProperty(const PropertyArray& a_properties, std::uint32_t a_key)
{
    for (int i = 0; i < a_properties.size; ++i)
    {
        if (a_properties.data[i].key == a_key)
        {
            return true;
        }
    }
    return false;
}

// Returns the scene object stored under a key, or null; a zero key stands for the usual one.
NiAVObject* Function1048140(const hkpWorldObject* a_object, std::uint32_t a_key);

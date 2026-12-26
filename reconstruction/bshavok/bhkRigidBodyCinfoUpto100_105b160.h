// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling-build symbol names and sibling sources through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBodyCinfoUpto100, bhkRigidBodyCinfoUpto100::Load: from bshavok/bhkRigidBody_10572a0.h, labelled there
// Function105ba80, a_properties: from unmapped/support/FreeFunction_105ba80.h, labelled there
// ReadPointer, a_pointer: GUESS(low)
// iStr, collisionFilterInfo, shape, responseType, contactPointCallbackDelay, localFrame, position, rotation, linearVelocity, angularVelocity, inertiaLocal, centerOfMass, mass, linearDamping, angularDamping, timeFactor, gravityFactor, friction, rollingFrictionMultiplier, restitution, maxLinearVelocity, maxAngularVelocity, allowedPenetrationDepth, enableDeactivation, solverSetting, collisionQuality, autoRemoveLevel, responseModifierFlags, numShapeKeysInContactPointProperties, forceCollideOntoPpu: from bshavok/bhkRigidBody.h, labelled there
#pragma once

#include <cstdint>

#include "../unmapped/support/FreeFunction_105ba80.h"
#include "bhkRigidBody_10572a0.h"

// Reads a pointer the way the 32-bit games stored it, as a value of four bytes.
template <class T>
void ReadPointer(NiStream& a_stream, T*& a_pointer)
{
    std::uint32_t value;
    a_stream.iStr->ReadValue(value);
    a_pointer = reinterpret_cast<T*>(static_cast<std::uintptr_t>(value));
}

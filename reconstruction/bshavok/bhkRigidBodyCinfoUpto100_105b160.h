// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling-build symbol names and sibling sources through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBodyCinfoUpto100, bhkRigidBodyCinfoUpto100::Load: from bshavok/bhkRigidBody_10572a0.h, labelled there
// Function105ba80, a_properties: GUESS(low) STANDIN; the name follows unmapped/support/FreeFunction_105ba80.h
// ReadPointer, a_pointer: GUESS(low)
// iStr, collisionFilterInfo, shape, responseType, contactPointCallbackDelay, localFrame, position, rotation, linearVelocity, angularVelocity, inertiaLocal, centerOfMass, mass, linearDamping, angularDamping, timeFactor, gravityFactor, friction, rollingFrictionMultiplier, restitution, maxLinearVelocity, maxAngularVelocity, allowedPenetrationDepth, enableDeactivation, solverSetting, collisionQuality, autoRemoveLevel, responseModifierFlags, numShapeKeysInContactPointProperties, forceCollideOntoPpu: from bshavok/bhkRigidBody.h, labelled there
#pragma once

#include <cstdint>

#include "bhkRigidBody_10572a0.h"

// The accepted unit unmapped/support/FreeFunction_105ba80 types the second argument with a placeholder, and its header
// cannot be included beside the record's. This caller hands over the array of properties, which the function leaves alone.
void Function105ba80(NiStream& a_stream, bhkCinfoArray<bhkCinfoProperty>& a_properties);  // callee at 0x105ba80, declared only

// Reads a pointer the way the 32-bit games stored it, as a value of four bytes.
template <class T>
void ReadPointer(NiStream& a_stream, T*& a_pointer)
{
    std::uint32_t value;
    a_stream.iStr->ReadValue(value);
    a_pointer = reinterpret_cast<T*>(static_cast<std::uintptr_t>(value));
}

// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers bshavok/hkBool.h and bshavok/hkbAnimationBindingWithTriggers_af9940.h, which draw on CommonLibSSE-NG declarations, CrashLogger PDB layouts and sibling declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkReferencedObject, EmptyArray: from bshavok/hkbAnimationBindingWithTriggers_af9940.h, labelled there
// hkBool: from bshavok/hkBool.h, labelled there
// hkpRigidBody, hkpConstraintInstance, hkpAction, hkpPhantom: EXE_RTTI; only pointed to here
// hkpPhysicsSystem_b7a3a0: STANDIN EXE_RTTI; partial view of hkpPhysicsSystem (bshavok/hkpPhysicsSystem_b9c990.h), which lacks a constructor of an empty system
// hkpPhysicsSystem_b7a3a0::hkpPhysicsSystem_b7a3a0, hkpPhysicsSystem_b7a3a0::~hkpPhysicsSystem_b7a3a0, hkpPhysicsSystem_b7a3a0::name, hkpPhysicsSystem_b7a3a0::unk58, hkpPhysicsSystem_b7a3a0::unk60: GUESS(low)
// hkpPhysicsSystem_b7a3a0::rigidBodies, hkpPhysicsSystem_b7a3a0::constraints, hkpPhysicsSystem_b7a3a0::actions, hkpPhysicsSystem_b7a3a0::phantoms: GUESS(low); the names hkpPhysicsSystem_b7afa0.h has for the four arrays
// NameTextb7a3a0, NameTextb7a3a0::NameTextb7a3a0, NameTextb7a3a0::unk00, a_text: GUESS(low) STANDIN; only the constructor used here is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"

class hkpRigidBody;
class hkpConstraintInstance;
class hkpAction;
class hkpPhantom;

// guess: the pointer to a text that headers of the repository call hkStringPtr; none of those declares a constructor from a text.
class NameTextb7a3a0
{
public:
    // Not reconstructed here (0xaa76e0); guess: keeps a copy of the text, or nothing for a null pointer.
    explicit NameTextb7a3a0(const char* a_text);

    std::uint64_t unk00;  // 00
};

// The repository's views of hkpPhysicsSystem do not fit this constructor: none declares it, and their bases cannot give
// the tag and the reference count a new object gets.
class hkpPhysicsSystem_b7a3a0 : public hkReferencedObject
{
public:
    // Starts with four empty arrays and without a name, clears unk58 and sets the flag unk60.
    hkpPhysicsSystem_b7a3a0();  // compared: 0xb7a3a0

    // Not reconstructed here.
    ~hkpPhysicsSystem_b7a3a0() override;  // 00

    EmptyArray<hkpRigidBody*>          rigidBodies;  // 10
    EmptyArray<hkpConstraintInstance*> constraints;  // 20
    EmptyArray<hkpAction*>             actions;      // 30
    EmptyArray<hkpPhantom*>            phantoms;     // 40
    NameTextb7a3a0                     name;         // 50
    std::uint64_t                      unk58;        // 58
    hkBool                             unk60;        // 60
};
static_assert(offsetof(hkpPhysicsSystem_b7a3a0, name) == 0x50, "hkpPhysicsSystem_b7a3a0::name offset");
static_assert(offsetof(hkpPhysicsSystem_b7a3a0, unk60) == 0x60, "hkpPhysicsSystem_b7a3a0::unk60 offset");
static_assert(sizeof(hkpPhysicsSystem_b7a3a0) == 0x68, "hkpPhysicsSystem_b7a3a0 size");

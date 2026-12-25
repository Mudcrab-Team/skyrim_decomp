// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB declarations only. Stamped as a twin of matched 0x83f2f0 (skyrim/ai/combat/CombatMagicCasterCloak_83f2f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x8400c0 Owner8400c0::dtor_deleting
// CI hash: 0x8400c0 ??_GOwner8400c0@@UEAAPEAXI@Z
#include "Owner8400c0.h"

// Not compared: the default constructor makes the compiler emit the vtable and the scalar deleting
// destructor that is compared.
Owner8400c0::Owner8400c0() = default;

// Destroy a Owner8400c0, releasing its magic inventory item and base object.
Owner8400c0::~Owner8400c0() = default;

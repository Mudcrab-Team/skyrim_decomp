// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0xf11950 (gamebryo/nimain/NiFloatsExtraData_f11950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1002330 Owner1002330::dtor_deleting
// CI hash: 0x1002330 ??_GOwner1002330@@UEAAPEAXI@Z
#include "Owner1002330.h"

// Free the float array buffer and destroy the base extra-data object.
Owner1002330::~Owner1002330()
{
    NiFree(data);
    data = nullptr;
}

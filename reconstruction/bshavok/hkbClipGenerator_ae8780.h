// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbClipGenerator: EXE_RTTI
// hkbClipGenerator::Unk_0C: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbClipGenerator::hkbClipGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbClipGenerator : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbClipGenerator(const hkbClipGenerator& a_rhs) noexcept;

    hkbClipGenerator* Unk_0C() const;

    std::uint8_t unk10[0x100];  // 10
};
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");

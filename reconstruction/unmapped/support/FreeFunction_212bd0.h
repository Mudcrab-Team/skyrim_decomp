// Source exposure: mixed (the pinned image listing; executable RTTI, 2013 map names and CrashLogger PDB types through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSPrimitive, NiColorA, NiPoint3: from skyrim_shared/forms/BGSPrimitivePlane_212f90.h, labelled there
// BGSPrimitive_212bd0, BGSPrimitiveBox_212bd0: EXE_RTTI
// SetColor, SetRadii, IsInside: SYMBOLS(tesv-2013-map)
// bounds: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3_212bd0, Function212bd0, operator new, type, a_size, a_extents, a_color, a_radii, a_point: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/BGSPrimitivePlane_212f90.h"

// The merged point type has no constructor; this one starts at the origin.
class NiPoint3_212bd0 : public NiPoint3
{
public:
    NiPoint3_212bd0()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
};

// The merged BGSPrimitive has no allocation function and clears its bounds as an aggregate.
class BGSPrimitive_212bd0
{
public:
    // Primitives live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BGSPrimitive_212bd0() {}

    virtual ~BGSPrimitive_212bd0();                            // 00
    virtual void SetColor(NiColorA& a_color) = 0;              // 01
    virtual void SetRadii(NiPoint3& a_radii) = 0;              // 02
    virtual bool IsInside(const NiPoint3& a_point) const = 0;  // 03

    std::uint32_t   type;    // 08
    NiPoint3_212bd0 bounds;  // 0C
};
static_assert(sizeof(BGSPrimitive_212bd0) == 0x18, "BGSPrimitive size");

// The merged BGSPrimitiveBox has no visible constructor.
class BGSPrimitiveBox_212bd0 : public BGSPrimitive_212bd0
{
public:
    BGSPrimitiveBox_212bd0()
    {
        type = BGSPrimitive::kBox;
    }

    void SetColor(NiColorA& a_color) override;              // 01
    void SetRadii(NiPoint3& a_radii) override;              // 02
    bool IsInside(const NiPoint3& a_point) const override;  // 03
};
static_assert(sizeof(BGSPrimitiveBox_212bd0) == 0x18, "BGSPrimitiveBox size");

BGSPrimitive_212bd0* Function212bd0(const NiPoint3& a_extents, NiColorA& a_color);  // compared: 0x212bd0

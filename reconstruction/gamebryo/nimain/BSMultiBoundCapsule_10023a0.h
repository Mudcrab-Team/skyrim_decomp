// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and cited sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundCapsule: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundCapsule::CreateClone, BSMultiBoundCapsule::IsEqual, BSMultiBoundCapsule::GetType, BSMultiBoundCapsule::GetLength, BSMultiBoundCapsule::CheckBound, BSMultiBoundCapsule::WithinFrustum, BSMultiBoundCapsule::CompletelyWithinFrustum, BSMultiBoundCapsule::GetNiBound, BSMultiBoundCapsule::pointA, BSMultiBoundCapsule::pointB, BSMultiBoundCapsule::radius: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// BSMultiBoundCapsule::CopyMembers: SYMBOLS(fo4-pdb)
// BSMultiBoundCapsule::Function10027b0: GUESS(low)
#pragma once

#include "BSMultiBound_fcdb70.h"

class BSMultiBoundCapsule : public BSMultiBoundShape
{
public:
    BSMultiBoundCapsule() : pointA(), pointB() {}
    ~BSMultiBoundCapsule() override;  // 00
    static NiObject* Function10027b0();
    NiObject*        CreateClone(NiCloningProcess& a_cloning) override;                          // 17
    bool             IsEqual(NiObject* a_object) override;                                       // 1C
    std::uint32_t    GetType() const override;                                                   // 25
    float            GetLength() override;                                                       // 26
    std::uint32_t    CheckBound(const NiBound& a_targetBound) const override;                    // 28
    std::uint32_t    CheckBound(const BSMultiBound& a_targetBound) const override;               // 27
    bool             WithinFrustum(const NiFrustumPlanes& a_planes) const override;              // 29
    bool             CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;    // 2A
    void             GetNiBound(NiBound& a_bound) const override;                                // 2B

    void CopyMembers(BSMultiBoundCapsule* a_dest, NiCloningProcess& a_process)
    {
        BSMultiBoundShape::CopyMembers(a_dest, a_process);
        a_dest->pointA = pointA;
        a_dest->pointB = pointB;
        a_dest->radius = radius;
    }

    NiPoint3      pointA;  // 18
    NiPoint3      pointB;  // 24
    float         radius;  // 30
};
static_assert(sizeof(BSMultiBoundCapsule) == 0x38, "BSMultiBoundCapsule size");

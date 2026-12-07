// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundSphere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundSphere::CreateClone, BSMultiBoundSphere::IsEqual, BSMultiBoundSphere::WithinFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundSphere::GetType, BSMultiBoundSphere::GetLength, BSMultiBoundSphere::GetWithinPoint: GUESS(low)
// BSMultiBoundSphere::center, BSMultiBoundSphere::radius: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSMultiBoundSphere::CheckBound, BSMultiBoundSphere::CompletelyWithinFrustum, BSMultiBoundSphere::GetNiBound, BSMultiBoundSphere::SetCenter, BSMultiBoundSphere::MoveToWorld: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// BSMultiBoundSphere::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundSphere::Functionfe5410, BSMultiBoundSphere::Functionfe5a20: GUESS(low)
#pragma once

#include "BSMultiBoundOBB_fcf520.h"

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    BSMultiBoundSphere() {}
    ~BSMultiBoundSphere() override;  // 00
    static NiObject* Functionfe5410();
    static NiObject* Functionfe5a20();
    NiObject*     CreateClone(NiCloningProcess& a_cloning) override;                          // 17
    bool          IsEqual(NiObject* a_object) override;                                       // 1C
    std::uint32_t GetType() const override;                                                   // 25
    float         GetLength() override;                                                       // 26
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;                    // 28
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;               // 27
    bool          WithinFrustum(const NiFrustumPlanes& a_planes) const override;              // 29
    bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;    // 2A
    void          GetNiBound(NiBound& a_bound) const override;                                // 2B
    bool          GetWithinPoint(const NiPoint3& a_pos) const override;                       // 2C
    void          SetCenter(const NiPoint3& a_center) override;                               // 2D
    bool          MoveToWorld(const NiTransform& a_transform) override;                       // 2E

    void CopyMembers(BSMultiBoundSphere* a_dest, NiCloningProcess& a_process)
    {
        BSMultiBoundShape::CopyMembers(a_dest, a_process);
        a_dest->SetCenter(center);
        a_dest->radius = radius;
    }

    NiPoint3 center;  // 18
    float    radius;  // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundOBB::rotation, BSMultiBoundOBB::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundOBB::CreateClone, BSMultiBoundOBB::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// BSMultiBoundOBB::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundOBB::CheckBound, BSMultiBoundOBB::WithinFrustum, BSMultiBoundOBB::CompletelyWithinFrustum, BSMultiBoundOBB::MoveToWorld: SYMBOLS(fo4-pdb)
// BSMultiBoundOBB::GetWithinPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundOBB::CopyMembers: SYMBOLS(fo4-pdb)
// BSMultiBoundOBB::Functionfcf780, BSMultiBoundOBB::Functionfd0ba0, BSMultiBoundOBB::Functionfcf840, BSMultiBoundOBB::Functionfd0af0, GetPlanes: GUESS(low)
#pragma once

#include "BSMultiBoundAABB_fce760.h"

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    BSMultiBoundOBB() : unk64(true) {}
    ~BSMultiBoundOBB() override;  // 00
    static NiObject* Functionfcf780();
    static NiObject* Functionfd0ba0();
    NiObject*     CreateClone(NiCloningProcess& a_cloning) override;                          // 17
    bool          IsEqual(NiObject* a_object) override;                                       // 1C
    std::uint32_t GetType() const override;                                                   // 25
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;                    // 28
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;               // 27
    bool          WithinFrustum(const NiFrustumPlanes& a_planes) const override;              // 29
    bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;    // 2A
    bool          GetWithinPoint(const NiPoint3& a_pos) const override;                       // 2C
    bool          MoveToWorld(const NiTransform& a_transform) override;                       // 2E

    void CopyMembers(BSMultiBoundOBB* a_dest, NiCloningProcess& a_process)
    {
        BSMultiBoundAABB::CopyMembers(a_dest, a_process);
        a_dest->rotation = rotation;
        a_dest->unk64 = unk64;
    }

    void Functionfcf840(NiPoint3* a_vertices) const;
    bool Functionfd0af0() const;

    void GetPlanes(NiPlane* a_planes) const
    {
        for (std::int32_t i = 0; i < 3; ++i) {
            a_planes[i].normal = rotation.GetCol(static_cast<std::uint32_t>(i));
            a_planes[i].constant = center.Dot(a_planes[i].normal);
        }
    }

    NiMatrix3     rotation;  // 40
    bool          unk64;     // 64
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");

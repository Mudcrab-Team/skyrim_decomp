// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSMultiBoundRoom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundRoom::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundRoom::portalList, BSMultiBoundRoom::occluderList, BSMultiBoundRoom::joinedMultiBoundList, BSMultiBoundRoom::lights: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundRoom::QPointWithin: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// BSMultiBoundRoom::UpdateWorldBound: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSMultiBoundRoom::Functionfcdf10, BSMultiBoundRoom::Functionfcdfc0: GUESS(low)
#pragma once

#include "BSMultiBoundNode_ff2880.h"

class BSMultiBoundRoom : public BSMultiBoundNode
{
public:
    BSMultiBoundRoom();
    ~BSMultiBoundRoom() override;
    void UpdateWorldBound() override;
    void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;
    bool QPointWithin(const NiPoint3& a_point) override;
    void Functionfcdf10(BSOcclusionShape* a_occluder);
    void Functionfcdfc0(BSOcclusionShape* a_occluder);

    NiTPointerList<BSPortal*>             portalList;            // 138
    NiTPointerList<BSOcclusionShape*>     occluderList;          // 150
    NiTPointerList<NiPointer<BSMultiBound>> joinedMultiBoundList;  // 168
    BSTArray<BSLight*>                    lights;                // 180
};
static_assert(sizeof(BSMultiBoundRoom) == 0x198, "BSMultiBoundRoom size");

// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header nimain/BSMultiBoundAABB.h for BSMultiBoundAABB.
// BSMultiBoundOBB, BSMultiBoundOBB::CreateClone, BSMultiBoundOBB::~BSMultiBoundOBB, BSMultiBoundOBB::GetRTTI, BSMultiBoundOBB::LoadBinary, BSMultiBoundOBB::LinkObject, BSMultiBoundOBB::RegisterStreamables, BSMultiBoundOBB::SaveBinary, BSMultiBoundOBB::IsEqual, BSMultiBoundOBB::GetType, BSMultiBoundOBB::Unk_27, BSMultiBoundOBB::Unk_28, BSMultiBoundOBB::Unk_29, BSMultiBoundOBB::Unk_2A, BSMultiBoundOBB::Unk_2B, BSMultiBoundOBB::GetWithinPoint, BSMultiBoundOBB::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundOBB::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, NiRTTI, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rotation, unk64, pad65, pad66, CopyMembers: GUESS(low); member names sized from the offsets and call shape the body uses
#pragma once

#include <cstdint>
#include <cstddef>
#include "BSMultiBoundAABB.h"
#include "PortalHeapObject.h"

struct NiMatrix3
{
    float entry[3][3];
};

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    static void* operator new(std::size_t bytes) { return PortalHeapObject::operator new(bytes); }

    BSMultiBoundOBB()
    {
        unk64 = true;
    }
    virtual ~BSMultiBoundOBB() ;
    virtual const NiRTTI* GetRTTI() const ;
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xfcf520  // slot 17
    virtual void LoadBinary(NiStream& a_stream) ;
    virtual void LinkObject(NiStream& a_stream) ;
    virtual bool RegisterStreamables(NiStream& a_stream) ;
    virtual void SaveBinary(NiStream& a_stream) ;
    virtual bool IsEqual(NiObject* a_object) ;
    virtual std::uint32_t GetType() ;
    virtual bool Unk_27() ;
    virtual void Unk_28() ;
    virtual bool Unk_29() ;
    virtual void Unk_2A() ;
    virtual void Unk_2B() ;
    virtual bool GetWithinPoint(const NiPoint3& a_pos) ;
    virtual void Unk_2E() ;

    void CopyMembers(BSMultiBoundOBB* target, NiCloningProcess& a_cloning) const;

    NiMatrix3 rotation;  // 40
    bool unk64;  // 64
    std::uint8_t pad65;
    std::uint16_t pad66;
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");
static_assert(offsetof(BSMultiBoundOBB, rotation) == 0x40, "rotation offset");
static_assert(offsetof(BSMultiBoundOBB, unk64) == 0x64, "unk64 offset");

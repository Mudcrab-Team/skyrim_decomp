// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers, 2013 map names, CrashLogger PDB names and sibling hints through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F (reconstruction/bshavok/bhkRigidBody_10568d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kShapeMemoryContext, kCinfoAlignment, existing, info, storage, CopyMeshCinfo, a_shape, a_info: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108c120 bhkPackedNiTriStripsShape_108c120::Unk_2F
// CI hash: 0x108c120 ?Unk_2F@bhkPackedNiTriStripsShape_108c120@@UEAAPEAUbhkCinfo@@AEA_N@Z
// Adapted bodies: none.
#include "bhkPackedNiTriStripsShape_108c120.h"

#include "../bscore/AutoMemContext.h"

// The allocation context of the shape wrappers, and the alignment of a settings record.
const std::uint32_t kShapeMemoryContext = 0x35;
const std::size_t kCinfoAlignment = 0x10;

// Copies the settings of a Havok mesh shape, or sets the defaults when there is none.
inline void CopyMeshCinfo(hkReferencedObject* a_shape, bhkPackedMeshCinfo_108c120* a_info)
{
    if (a_shape) {
        Function1086d10(reinterpret_cast<Source1086d10*>(a_shape), reinterpret_cast<Dest1086d10*>(a_info));
    } else {
        a_info->SetUnitScale();
        a_info->radius = 0.0f;
    }
}

// Returns the settings record; a missing one is created and filled from the Havok shape.
bhkCinfo* bhkPackedNiTriStripsShape_108c120::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    const bhkCinfo* existing = cinfo;
    a_created = existing == nullptr;
    if (!existing) {
        void* storage = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(sizeof(bhkPackedMeshCinfo_108c120), kCinfoAlignment);
        auto* info = new (storage) bhkPackedMeshCinfo_108c120;
        cinfo = info;
        if (referencedObject) {
            reinterpret_cast<Unlock1082fb0*>(this)->Function1082fb0(&info->materialID);
            CopyMeshCinfo(referencedObject, info);
        }
    }
    return cinfo;
}

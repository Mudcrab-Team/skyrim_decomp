// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2b290 hkbCharacterSetup::SetMapper
// CI hash: 0xb2b290 ?SetMapper@hkbCharacterSetup@@QEAAXPEBX@Z
// Adapted bodies: none
#include "hkbCharacterSetup_b2b290.h"

// Makes a mapper for the skeleton in place of the old one.
void hkbCharacterSetup::SetMapper(const void* a_skeleton)
{
    const void* skeleton = a_skeleton;
    MapperSource* from = source;
    void* bones = from->bones;
    hkReferencedObject* created = CreateMapper(skeleton, bones, from->numBones);
    if (created) {
        created->AddReference();
    }
    if (mapper) {
        mapper->RemoveReference();
    }
    mapper = created;
    if (created) {
        created->RemoveReference();
    }
}

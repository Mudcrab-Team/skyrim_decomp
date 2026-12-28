// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; twin of NiSkinPartition_f60e40
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf71990 NiSkinPartition::Functionf71990
// Adapted bodies: none
#include "NiSkinPartition_f71990.h"

// Hands out a copy of the object whose data is rebuilt with kind 1 using the two float parameters.
void NiSkinPartition::Functionf71990(float a_arg1, float a_arg2, NiPointer<NiSkinPartition>& a_out)
{
    NiPointer<NiObject> clone;
    CreateDeepCopy(clone);
    NiPointer<NiSkinPartition> copy = static_cast<NiSkinPartition*>(clone.get());
    if (numPartitions) {
        void*         data = nullptr;
        std::uint32_t dataCount = 0;
        Build_f602e0(1, vertexCount, partitions, numPartitions, a_arg1, a_arg2, &data, &dataCount);
        copy->Assign_f71860(data, dataCount, vertexCount);
    }
    a_out = copy;
}

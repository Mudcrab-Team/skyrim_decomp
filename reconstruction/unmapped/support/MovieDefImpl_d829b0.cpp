// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from thirdparty/scaleform/GFxResource_d07fb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: MovieDefImpl_d829b0::BindTaskData::SetResourceBindData.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd829b0 MovieDefImpl_d829b0::BindTaskData::SetResourceBindData
// CI hash: 0xd829b0 ?SetResourceBindData@BindTaskData@MovieDefImpl_d829b0@@QEAA_NUResourceId_d829b0@@AEAUResourceBindData_d829b0@@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_e_f4.cpp:1673
// Adapted bodies: MovieDefImpl_d829b0::BindTaskData::SetResourceBindData, from src/f4staging/f4blk_1421f0000_e_f4.cpp (0x1421fe4a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MovieDefImpl_d829b0.h"

// Looks up the resource handle for the id in the load data; on success stores the bind data at the handle bind index and returns true, otherwise returns false.
bool MovieDefImpl_d829b0::BindTaskData::SetResourceBindData(ResourceId_d829b0 rid, ResourceBindData_d829b0& bindData, const char*)
{
    ResourceHandle_d829b0 rh;
    if (GetDataDef()->GetLoadTaskData()->GetResourceHandle(&rh, rid)) {
        ResourceBinding.SetBindData(rh.GetBindIndex(), bindData);
        return true;
    }
    return false;
}

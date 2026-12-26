// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from thirdparty/scaleform/GFxResource_d07fb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: MovieDefImpl_d829b0::BindTaskData::SetResourceBindData.
// MovieDefImpl_d829b0::BindTaskData::SetResourceBindData, GetDataDef, GetBindIndex, GetResourceHandle, GetLoadTaskData, SetBindData, BindTaskData, ResourceId_d829b0, ResourceBindData_d829b0, LoadTaskData, HandleType, RH_Pointer, RH_Index, pDataDef, ResourceBinding, Id, HType, pResource, BindIndex, pData, rid, bindData, pimportSymbolName, rh, o, phandle, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// GFxResource, GFxResource::Release: from thirdparty/scaleform/GFxResource_d07fb0.h, labelled there
// MovieDefImpl_d829b0, ResourceHandle_d829b0, MovieDataDef_d829b0, ResourceBinding_d829b0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the parts of these classes the code uses
// unk00, unk20: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GFxResource_d07fb0.h"

struct ResourceBindData_d829b0;

// Identifier passed by value.
struct ResourceId_d829b0
{
    // Copies the id.
    ResourceId_d829b0(const ResourceId_d829b0& o) : Id(o.Id)
    {}

    std::uint32_t Id;  // 00
};
static_assert(sizeof(ResourceId_d829b0) == 0x4, "ResourceId_d829b0 size");

// Handle holding either a resource pointer or a bind index.
struct ResourceHandle_d829b0
{
    enum HandleType
    {
        RH_Pointer = 0,
        RH_Index = 1
    };

    // Starts as an empty pointer handle.
    ResourceHandle_d829b0() : HType(RH_Pointer), pResource(nullptr)
    {}
    // Releases the resource when the handle is a pointer handle that holds one.
    ~ResourceHandle_d829b0()
    {
        if (HType == RH_Pointer && pResource) {
            pResource->Release();
        }
    }
    // Returns the bind index.
    std::uint32_t GetBindIndex() const
    {
        return BindIndex;
    }

    HandleType HType;  // 00
    union
    {
        GFxResource* pResource;  // 08
        std::uint32_t BindIndex;  // 08
    };
};
static_assert(sizeof(ResourceHandle_d829b0) == 0x10, "ResourceHandle_d829b0 size");

// Target of SetBindData.
struct ResourceBinding_d829b0
{
    void SetBindData(std::uint32_t index, const ResourceBindData_d829b0& bindData);  // callee at 0xe154d0
};

// Data definition; unk00 only keeps the offset.
struct MovieDataDef_d829b0
{
    // Load data that resolves ids.
    struct LoadTaskData
    {
        bool GetResourceHandle(ResourceHandle_d829b0* phandle, ResourceId_d829b0 rid) const;  // callee at 0xd80f70
    };

    // Returns the load data.
    LoadTaskData* GetLoadTaskData() const
    {
        return pData;
    }

    std::uint64_t unk00[8];  // 00
    LoadTaskData* pData;     // 40
};

// Scope for BindTaskData.
struct MovieDefImpl_d829b0
{
    // Task data; unk00 and unk20 only keep the offsets.
    struct BindTaskData
    {
        // Looks up the resource handle for the id in the load data; on success stores the bind data at the handle bind index and returns true, otherwise returns false.
        bool SetResourceBindData(ResourceId_d829b0 rid, ResourceBindData_d829b0& bindData, const char* pimportSymbolName);
        // Returns the data definition.
        MovieDataDef_d829b0* GetDataDef() const
        {
            return pDataDef;
        }

        std::uint64_t          unk00[3];         // 00
        MovieDataDef_d829b0*   pDataDef;         // 18
        std::uint64_t          unk20[2];         // 20
        ResourceBinding_d829b0 ResourceBinding;  // 30
    };
};

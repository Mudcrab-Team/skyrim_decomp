// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with original stand-in key/hash types from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyInterface_d06040, ResourceKey_d06040, Resource_d06040, BindData_d06040, Entry_d06040, EntryHash_d06040, Table_d06040: GUESS(low) STANDIN
// AddRef, Release, GetKeyType, GetHashCode, GetKey, keyInterface, keyData, kind, resource, bindData, unk00, key, a_entry, a_data, a_other: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

struct KeyInterface_d06040
{
    virtual ~KeyInterface_d06040();                 // 0x00
    virtual void  AddRef(void* a_data);             // 0x08
    virtual void  Release(void* a_data);            // 0x10
    virtual int   GetKeyType(void* a_data);         // 0x18
    virtual UPInt GetHashCode(void* a_data) const;  // 0x20
};

struct ResourceKey_d06040
{
    // Copies a resource key and increments its interface reference count when present.
    ResourceKey_d06040(const ResourceKey_d06040& a_other)
    {
        if (a_other.keyInterface) {
            a_other.keyInterface->AddRef(a_other.keyData);
        }
        keyInterface = a_other.keyInterface;
        keyData = a_other.keyData;
    }

    // Releases the interface reference held by this key.
    ~ResourceKey_d06040()
    {
        if (keyInterface) {
            keyInterface->Release(keyData);
        }
    }

    // Computes the hash code through the key interface, or 0 when null.
    UPInt GetHashCode() const
    {
        return keyInterface ? keyInterface->GetHashCode(keyData) : 0;
    }

    KeyInterface_d06040* keyInterface;  // 0x00
    void*                keyData;       // 0x08
};
static_assert(sizeof(ResourceKey_d06040) == 0x10, "ResourceKey_d06040 size");

struct Resource_d06040
{
    virtual ~Resource_d06040();               // 0x00
    virtual ResourceKey_d06040 GetKey();      // 0x08
};

struct BindData_d06040
{
    std::uint8_t       unk00[0x28];  // 0x00
    ResourceKey_d06040 key;          // 0x28
};

struct Entry_d06040
{
    std::int32_t kind;  // 0x00
    union
    {
        Resource_d06040* resource;  // 0x08
        BindData_d06040* bindData;  // 0x08
    };
};
static_assert(sizeof(Entry_d06040) == 0x10, "Entry_d06040 size");

struct EntryHash_d06040
{
    // Extracts the resource key from either a resource object or bind data and returns its hash code.
    UPInt operator()(const Entry_d06040& a_entry) const
    {
        const ResourceKey_d06040 key(a_entry.kind == 0 ? a_entry.resource->GetKey() : a_entry.bindData->key);
        return key.GetHashCode();
    }
};

using Table_d06040 = GHashSet<Entry_d06040, EntryHash_d06040, GlobalHashAllocator<0x2>>;

// callee at 0xd08720; 0xd06040 calls it out of line
extern template void Table_d06040::BaseType::SetRawCapacity(void*, UPInt);

// The compared function is GHashSetBase::Add for this table.
extern template void Table_d06040::BaseType::Add(void*, const Entry_d06040&);  // compared: 0xd06040

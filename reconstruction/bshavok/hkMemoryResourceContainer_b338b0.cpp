// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb338b0 hkMemoryResourceContainer::Unk_0B
// CI hash: 0xb338b0 ?Unk_0B@hkMemoryResourceContainer@@UEAAXPEAVhkResourceContainer@@@Z
// 0xb33bc0 hkMemoryResourceContainer::Unk_0D
// CI hash: 0xb33bc0 ?Unk_0D@hkMemoryResourceContainer@@UEAAPEAVhkResourceContainer@@PEBDPEAV2@@Z
// Adapted bodies: none
#include "hkMemoryResourceContainer_b338b0.h"

#include "bshavok/hkClass_ab1720.h"

// The object that the pointer holds.
template <class T>
static inline T* Get(const hkRefPtr<T>& a_pointer)
{
    return a_pointer._ptr;
}

// Finds a_object among the elements; -1 when it is not there.
template <class T>
static inline std::int32_t IndexOf(const hkArray<hkRefPtr<T>>& a_array, const hkReferencedObject* a_object)
{
    const std::int32_t size = a_array._size;
    for (std::int32_t i = 0; i < size; ++i) {
        if (Get(a_array._data[i]) == a_object) {
            return i;
        }
    }
    return -1;
}

// Gives up the reference that the pointer holds.
template <class T>
static inline void Release(hkRefPtr<T>& a_pointer)
{
    if (a_pointer._ptr) {
        a_pointer._ptr->RemoveReference();
    }
    a_pointer._ptr = nullptr;
}

// Copies a_count words of eight bytes.
static inline void CopyWords(void* a_to, const void* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        static_cast<std::uint64_t*>(a_to)[i] = static_cast<const std::uint64_t*>(a_from)[i];
    }
}

// Releases one element and takes it out; the last one takes its place.
template <class T>
static inline void RemoveAt(hkArray<hkRefPtr<T>>& a_array, std::int32_t a_index)
{
    Release(a_array._data[a_index]);
    --a_array._size;
    if (a_array._size != a_index) {
        CopyWords(&a_array._data[a_index], &a_array._data[a_array._size], sizeof(hkRefPtr<T>) / 8);
    }
}

// Takes a nested container out of this one.
void hkMemoryResourceContainer::Unk_0B(hkResourceContainer* a_container)
{
    if (a_container) {
        a_container->AddReference();
    }
    std::int32_t index = IndexOf(containers, a_container);
    if (a_container) {
        a_container->RemoveReference();
    }
    if (index > -1) {
        RemoveAt(containers, index);
    }
}

// Gives the next nested container of that name after a_previous; without a name, the next one.
hkResourceContainer* hkMemoryResourceContainer::Unk_0D(const char* a_name, hkResourceContainer* a_previous)
{
    std::int32_t i = 0;
    while (a_previous && i < containers._size && Get(containers._data[i++]) != a_previous) {
    }
    for (; i < containers._size; ++i) {
        hkMemoryResourceContainer* container = Get(containers._data[i]);
        if (!a_name || hkStrCmp(a_name, reinterpret_cast<const char*>(container->name & ~static_cast<std::uintptr_t>(1))) == 0) {
            return container;
        }
    }
    return nullptr;
}

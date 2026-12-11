// Source exposure: mixed (local binary analysis, public names and FNV sibling declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Slot3 synthesized from const-return template; NiUnionBV constructor reconstructed from pinned image listing.
// Adapted bodies: NiTArray and NiTPrimitiveArray follow the sibling's include/NiTArray.h and include/NiTPrimitiveArray.h at momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
// Adapted bodies: NiTMallocInterface::Allocate and Deallocate follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTCollection.h (MIT); the same helpers appear in the sibling staging file src/staging/blk_00c20000_od_ob1_variant.cpp:3252 at momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"NiUnionBV","rationale":"vtable owner and slot; method spelling invented","slot":3},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// NiUnionBV: EXE_RTTI
// Slot3, NiBoundingVolume, m_uiWhichBV, m_kBoundingVolumes: GUESS(low)
// NiMalloc, NiFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiTArray, NiTPrimitiveArray, NiTMallocInterface: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:68
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTPrimitiveArray.h:22
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:3252
#pragma once
#include <cstddef>
#include <cstdint>

void* NiMalloc(std::size_t a_size);
void NiFree(void* a_ptr);

template <class T>
class NiTMallocInterface
{
public:
    static T* Allocate(std::uint32_t a_numElements)
    {
        return static_cast<T*>(NiMalloc(sizeof(T) * a_numElements));
    }

    static void Deallocate(T* a_array)
    {
        NiFree(a_array);
    }
};

template <class T, class TAlloc>
class NiTArray
{
public:
    NiTArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        m_usMaxSize = static_cast<std::uint16_t>(a_maxSize);
        m_usGrowBy = static_cast<std::uint16_t>(a_growBy);
        m_usSize = 0;
        m_usESize = 0;
        if (m_usMaxSize > 0) {
            m_pBase = TAlloc::Allocate(m_usMaxSize);
        } else {
            m_pBase = nullptr;
        }
    }

    virtual ~NiTArray()
    {
        TAlloc::Deallocate(m_pBase);
    }

    T* m_pBase;
    std::uint16_t m_usMaxSize;
    std::uint16_t m_usSize;
    std::uint16_t m_usESize;
    std::uint16_t m_usGrowBy;
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
public:
    NiTPrimitiveArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
        : NiTArray<T, NiTMallocInterface<T>>(a_maxSize, a_growBy)
    {
    }
};

class NiBoundingVolume
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual ~NiBoundingVolume();
};

// Slot3: GUESS(low); method name inferred from vtable owner and slot
class NiUnionBV : public NiBoundingVolume
{
public:
    NiUnionBV();
    virtual std::uint32_t Slot3() const;

    NiTPrimitiveArray<NiBoundingVolume*> m_kBoundingVolumes;
    std::uint32_t m_uiWhichBV;
// Slot3: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
// NiAlloc, NiFree, Functionf3e360, data, capacity, count, elementCount: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
void* NiAlloc(std::size_t a_size);
void NiFree(void* a_ptr);
// Slot3: GUESS(low); method name inferred from vtable owner and slot
class NiUnionBV
{
public:
    virtual std::uint32_t Slot3() const;
    void Functionf3e360(std::uint32_t a_newSize);

    void** data;               // 08
    std::uint16_t capacity;    // 10
    std::uint16_t count;       // 12
    std::uint16_t elementCount;  // 14
};

// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; community declarations).
// Code origin: written for this reconstruction from the listing; member layout guessed from the measured offset.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect: EXE_RTTI
// GetStackable: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstdint>
// GetStackable: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class ShaderReferenceEffect
{
public:
    struct NiRefObject
    {
        virtual ~NiRefObject();
        virtual void DeleteThis();
        volatile long refCount;
    };

    template <class T>
    class NiPointer
    {
    public:
        ~NiPointer();
        T* ptr;
    };

    struct TextureRequest
    {
        NiPointer<NiRefObject> unk00;
        NiPointer<NiRefObject> unk08;
    };

    struct TextureRequestArray
    {
        TextureRequest* data;
        std::uint32_t   capacity;
        alignas(8) std::uint32_t size;
    };

    virtual std::uint8_t GetStackable() const;
    bool Function5e2320() const;
    static void Function5e2250(TextureRequestArray* a_array, bool a_free);

    std::uint8_t unk08[0x128];
    std::uint32_t flags;
};

void BSTArrayHeap_Release_ce0ed0(ShaderReferenceEffect::TextureRequestArray* a_array);

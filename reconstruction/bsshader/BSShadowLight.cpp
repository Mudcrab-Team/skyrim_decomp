// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Code origin: original body written from the local listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp
// Adapted bodies: NiPointer::~NiPointer matches the shape of momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp.
// BSShadowLight: EXE_RTTI
// Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155dbd0 BSShadowLight::Unk_03
// 0x155c650 BSShadowLight::Function155c650
// 0x155d970 BSShadowLight::Function155d970
#include "BSShadowLight.h"
#include <intrin.h>
// Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint8_t BSShadowLight::Unk_03() const
{
    return 0x1;
}

// Unk_04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint8_t BSShadowLight::Unk_04()
{
    return 0;
}

// Unk_06: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint8_t BSShadowLight::Unk_06()
{
    return 0;
}

// Unk_08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint8_t BSShadowLight::Unk_08()
{
    return 0;
}

void BSShadowLight::Function155c650()
{
    shadowLightCurrent = shadowLightDefault;
}

template <class T>
NiPointer<T>::~NiPointer()
{
    T* p = ptr;
    if (p) {
        // atomic refcount decrement matching the locked xadd instruction
        const std::uint32_t remaining = _InterlockedDecrement(&p->refCount);
        if (remaining == 0) {
            p->DeleteThis();
        }
    }
}

void BSShadowLight::Function155d970(ShadowMapArray* a_array, bool a_free)
{
    ShadowMapEntry* p = a_array->data;
    if (p) {
        std::uint32_t count = a_array->size;
        for (std::uint32_t i = 0; i < count; ++i) {
            p[i].~ShadowMapEntry();
        }
        if (a_free) {
            BSTArrayHeap_Release_ce0ed0(a_array);
        }
        a_array->size = 0;
    }
}

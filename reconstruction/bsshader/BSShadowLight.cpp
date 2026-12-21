// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; through NiPointer.h, sibling decompilation code).
// Code origin: original body written from the local listing.
// Adapted bodies: none in this unit; the compared function destroys NiPointer objects, and the release
// body it depends on is in gamebryo/nimain/NiPointer.h, written from the listing rather than transplanted.
// BSShadowLight: EXE_RTTI
// Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155dbd0 BSShadowLight::Unk_03
// 0x155c650 BSShadowLight::Function155c650
// 0x155d970 BSShadowLight::Function155d970
// CI hash: 0x155d970 ?Function155d970@BSShadowLight@@SAXPEAUShadowMapArray@@_N@Z
#include "BSShadowLight.h"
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

// Destroy each shadow-map entry and release the array heap when the caller asks for it.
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

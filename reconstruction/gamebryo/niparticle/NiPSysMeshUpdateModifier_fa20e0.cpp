// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfa20e0 NiPSysMeshUpdateModifier::PostLinkObject
// Adapted bodies: none
#include "NiPSysMeshUpdateModifier_fa20e0.h"

void NiPSysMeshUpdateModifier::PostLinkObject()
{
    BasePostLinkObject();

    ObjView* obj = owner20->obj158;
    if (obj->flagB0 != 0) {
        for (std::uint32_t i = 0; i < obj->countCA; ++i) {
            if (i < word40) {
                void* item = items38[i];
                if (item) {
                    Functionfa2320(obj, i, item);
                }
            }
        }
    }
}

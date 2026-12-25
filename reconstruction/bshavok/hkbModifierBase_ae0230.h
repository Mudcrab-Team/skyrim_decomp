// Source exposure: mixed (the pinned image listing; through hkRefPtr_ae0230.h, hkReferencedObject_b45aa0.h, hkbNodeBase_ae0230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifierBase, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_b45aa0.h"
#include "hkRefPtr_ae0230.h"
#include "hkbNodeBase_ae0230.h"

class __declspec(novtable) hkbModifierBase;
class hkbModifierBase : public hkbNodeBase
{
public:
    ~hkbModifierBase();

    hkRefPtr<hkReferencedObject> unk58;  // 58
    std::uint64_t                unk60;  // 60
    hkRefPtr<hkReferencedObject> unk68;  // 68
    std::uint64_t                unk70;  // 70
    hkRefPtr<hkReferencedObject> unk78;  // 78
    std::uint64_t                unk80;  // 80
    hkRefPtr<hkReferencedObject> unk88;  // 88
    hkRefPtr<hkReferencedObject> unk90;  // 90
};

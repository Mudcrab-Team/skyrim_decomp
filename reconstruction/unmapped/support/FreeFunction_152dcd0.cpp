// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152dcd0 Function152dcd0
// Adapted bodies: none.
#include "FreeFunction_152dcd0.h"

// Stores a changed mode and marks the state dirty.
inline void SetMode_152dcd0(std::uint32_t a_mode)
{
    if (g_mode_152dcd0 != a_mode) {
        g_mode_152dcd0 = a_mode;
        g_dirtyFlags_152dcd0 |= 0x80;
    }
}

// Switches the toggle off and updates its dirty bit from the second setting.
inline void ClearToggle_152dcd0()
{
    if (g_toggle_152dcd0 != 0) {
        g_toggle_152dcd0 = 0;
        if (g_toggleSource_152dcd0 != 0) {
            g_dirtyFlags_152dcd0 |= 4;
        } else {
            g_dirtyFlags_152dcd0 &= ~4u;
        }
    }
}

// Picks the resource of the active slot, or of the owner's target when no slot is active.
inline void* CurrentResource_152dcd0()
{
    if (g_slotIndex_152dcd0 > 0) {
        return g_slots_152dcd0[g_slotIndex_152dcd0].resource;
    }
    return g_owner_152dcd0->target ? g_owner_152dcd0->target->resource : nullptr;
}

// Begins the technique chosen by the pass id and applies the state that the technique needs.
bool Function152dcd0(Object_152dcd0* a_object, std::uint32_t a_id)
{
    RawTechnique_152dcd0 rawTechnique = RawTechnique_152dcd0::kPlain;
    switch (a_id) {
    case kTexturedPass_152dcd0:
        rawTechnique = RawTechnique_152dcd0::kTextured;
        break;
    case kPlainPass_152dcd0:
        rawTechnique = RawTechnique_152dcd0::kPlain;
        break;
    }
    const std::uint32_t technique = static_cast<std::uint32_t>(rawTechnique);
    const std::uint32_t firstValue = Obj1589be0::Function1589be0(technique);
    const std::uint32_t secondValue = Obj1589bf0::Function1589bf0(technique);
    const bool result = a_object->Function1579120(firstValue, secondValue, false);
    if (result) {
        if (rawTechnique == RawTechnique_152dcd0::kPlain) {
            SetMode_152dcd0(4);
            ClearToggle_152dcd0();
        } else if (rawTechnique == RawTechnique_152dcd0::kTextured) {
            void* resource = CurrentResource_152dcd0();
            if (g_resource_152dcd0 != resource) {
                g_resource_152dcd0 = resource;
                g_resourceDirty_152dcd0 |= 8;
            }
            if (g_settingA_152dcd0 != 0) {
                g_settingA_152dcd0 = 0;
                g_settingDirty_152dcd0 |= 8;
            }
            if (g_settingB_152dcd0 != 1) {
                g_settingB_152dcd0 = 1;
                g_settingDirty_152dcd0 |= 8;
            }
            SetMode_152dcd0(5);
            ClearToggle_152dcd0();
        }
        a_object->technique90 = technique;
    }
    return result;
}

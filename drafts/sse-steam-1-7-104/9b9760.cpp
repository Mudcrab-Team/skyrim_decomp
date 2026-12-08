// Near miss: 42.14% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9760 SkyrimScript::HandlePolicy::GetParentHandle
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9b9760/HandlePolicy_9b9760.h"
#include "include/9b9760/ActiveEffect.h"

namespace SkyrimScript
{
    namespace
    {
        // GetInventoryObjectBase: SYMBOLS(tesv-2013-map)
        // Find an inventory object's base record in its owning container.
        inline TESBoundObject* GetInventoryObjectBase(std::uint16_t uniqueID, std::uint32_t containerID)
        {
            if (auto* form = TESForm::LookupByID(containerID)) {
                if (auto* reference = form->GetObjectReference()) {
                    if (reference->GetContainer()) {
                        if (auto* changes = reference->GetInventoryChanges(false)) {
                            FindBaseObjVisitor visitor(uniqueID);
                            changes->VisitInventory(visitor);
                            return visitor.QFoundObj();
                        }
                    }
                }
            }
            return nullptr;
        }
    }

    // Resolve a reference, inventory item or active effect to its base form handle.
    VMHandle HandlePolicy::GetParentHandle(VMHandle handle) const
    {
        VMHandle parent = EmptyHandle();
        constexpr VMHandle flagMask = VMHandle{0xffff} << 48;
        const auto flags = (handle & flagMask) >> 48;
        if (static_cast<std::uint16_t>(flags) == 0) {
            if (auto* reference = static_cast<TESObjectREFR*>(GetObjectForHandle(kReferenceType, handle))) {
                auto* base = reference->extraList.GetLeveledNPC();
                if (!base) {
                    base = reference->data.objectReference;
                }
                if (base) {
                    parent = GetHandleForFormID(base->formID);
                }
            }
        } else if (flags & kInventoryFlag) {
            const auto* base = GetInventoryObjectBase(GetUniqueInventoryID(handle), GetContainerID(handle));
            if (base) {
                parent = GetHandleForFormID(base->formID);
            }
        } else if (HandleIsActiveEffectID(handle)) {
            if (const auto* effect = static_cast<const ActiveEffect*>(GetObjectForHandle(kActiveEffectType, handle))) {
                if (effect->GetBaseObject()) {
                    parent = GetHandleForFormID(effect->GetBaseObject()->formID);
                }
            }
        }
        return parent;
    }
}

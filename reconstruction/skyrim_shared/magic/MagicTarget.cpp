// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image).
// Code origin: GetTargetStatsObject, IsInvulnerable, MagicTargetIsActor from community declarations; HasMagicEffect_1405530D0 reconstructed from pinned image listing.
// Adapted bodies: none
// 0x17ee10 MagicTarget::GetTargetStatsObject
// 0x17ee30 MagicTarget::IsInvulnerable
// 0x17eea0 MagicTarget::MagicTargetIsActor
// 0x5d16d0 MagicTarget::HasMagicEffect_1405530D0
#include "MagicTarget.h"

TESObjectREFR* MagicTarget::GetTargetStatsObject()
{
    return nullptr;
}

bool MagicTarget::IsInvulnerable()
{
    return false;
}

bool MagicTarget::MagicTargetIsActor() const
{
    return false;
}

bool MagicTarget::HasMagicEffect_1405530D0(EffectSetting* a_effect)
{
    auto* node = GetActiveEffectList();
    bool found = false;
    while (node && (node->next || node->item) && !found) {
        if (node->item && node->item->GetBaseObject() == a_effect) {
            found = true;
        }
        node = node->next;
    }
    return found;
}

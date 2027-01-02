// Source exposure: mixed (the pinned image listing; community declarations; names in merged units of this repository; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, with the shapes of the merged units Character_6c5860 and Actor_6c6590 beside it; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c5c40 Character::Function6c5c40
// Adapted bodies: none
// value, permanent, process, old, delta, current, base, maximum, damaged, restored: GUESS(low); local names
#include "Character_6c5c40.h"

// Makes the next question for the value work it out again.
inline void Character::InvalidateCachedValue(ActorValue a_value)
{
    const std::int32_t value = static_cast<std::int32_t>(a_value);
    if (currentProcess && currentProcess->cachedValues) {
        if (g_actorValueList219dec8->actorValues[value]->IsValueCached()) {
            currentProcess->cachedValues->InvalidateActorValue(value);
        }
        if (g_actorValueList219dec8->actorValues[value]->IsMaximumCached()) {
            currentProcess->cachedValues->InvalidateMaxActorValue(value);
        }
    }
}

// After a change of health, magicka or stamina, flags the value as damaged while it is short of its
// maximum and clears the flag once it is back. Other callers may have no actor.
// __forceinline: the image also holds this function on its own at 0x6c6590, yet expands it at all three uses here.
static __forceinline void UpdateDamagedFlag(Actor* a_actor, ActorValue a_value, float a_old, float a_delta)
{
    if (!a_actor || !a_actor->currentProcess) {
        return;
    }
    const float current = a_old + a_delta;
    const float base = a_actor->GetBaseActorValue(a_value);
    const float maximum = a_actor->GetModifierValue(ACTOR_VALUE_MODIFIER::kPermanent, a_value) + base + a_actor->GetModifierValue(ACTOR_VALUE_MODIFIER::kTemporary, a_value);
    const bool  damaged = a_delta < 0.0f && current < maximum;
    const bool  restored = a_delta > 0.0f && current >= maximum;
    if (damaged) {
        if (AIProcess* const process = a_actor->currentProcess) {
            switch (a_value) {
            case ActorValue::kHealth:
                if (process->cachedValues) {
                    process->cachedValues->flags |= CachedValues::kHealthDamaged;
                }
                break;
            case ActorValue::kMagicka:
                if (process->cachedValues) {
                    process->cachedValues->flags |= CachedValues::kMagickaPointsDamaged;
                }
                break;
            case ActorValue::kStamina:
                if (process->cachedValues) {
                    process->cachedValues->flags |= CachedValues::kStaminaDamaged;
                }
                break;
            }
        }
        if (a_actor == g_actor31df300 && maximum > 0.0f) {
            g_player3230778->Function75c140(static_cast<std::int32_t>(a_value), current / maximum);
        }
    } else if (restored) {
        if (AIProcess* const process = a_actor->currentProcess) {
            switch (a_value) {
            case ActorValue::kHealth:
                if (process->cachedValues) {
                    process->cachedValues->flags &= ~CachedValues::kHealthDamaged;
                }
                break;
            case ActorValue::kMagicka:
                if (process->cachedValues) {
                    process->cachedValues->flags &= ~CachedValues::kMagickaPointsDamaged;
                }
                break;
            case ActorValue::kStamina:
                if (process->cachedValues) {
                    process->cachedValues->flags &= ~CachedValues::kStaminaDamaged;
                }
                break;
            }
        }
    }
}

// Drops the stored skills, health, magicka and stamina, so that each is worked out again, and brings
// the damaged flags of the last three up to date.
void Character::Function6c5c40()
{
    for (std::int32_t value = static_cast<std::int32_t>(ActorValue::kOneHanded); value < static_cast<std::int32_t>(ActorValue::kHealth); ++value) {
        avStorage.Function6e3120(static_cast<ActorValue>(value));
        InvalidateCachedValue(static_cast<ActorValue>(value));
    }
    avStorage.Function6e3120(ActorValue::kHealth);
    avStorage.Function6e3120(ActorValue::kMagicka);
    avStorage.Function6e3120(ActorValue::kStamina);
    InvalidateCachedValue(ActorValue::kHealth);
    InvalidateCachedValue(ActorValue::kMagicka);
    InvalidateCachedValue(ActorValue::kStamina);

    float permanent = GetPermanentActorValue(ActorValue::kHealth);
    UpdateDamagedFlag(this, ActorValue::kHealth, permanent, GetActorValue(ActorValue::kHealth) - permanent);
    permanent = GetPermanentActorValue(ActorValue::kMagicka);
    UpdateDamagedFlag(this, ActorValue::kMagicka, permanent, GetActorValue(ActorValue::kMagicka) - permanent);
    permanent = GetPermanentActorValue(ActorValue::kStamina);
    UpdateDamagedFlag(this, ActorValue::kStamina, permanent, GetActorValue(ActorValue::kStamina) - permanent);
}

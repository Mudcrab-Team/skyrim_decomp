// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (sibling source) the header names; layout, slots and calls follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bb9d0 ActiveEffect::SaveGame
// CI hash: 0x5bb9d0 ?SaveGame@ActiveEffect@@QEAAXPEAVBGSSaveGameBuffer@@@Z
#include "ActiveEffect_5bb9d0.h"

// Writes the effect to a save: times and strength, the flags without two that are not kept, who cast it on whom, and the hit effects.
void ActiveEffect::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    constexpr std::uint32_t kFlagsNotSaved = 0xC00;

    a_buffer->SaveData(elapsedSeconds);
    a_buffer->SaveData(magnitude);
    a_buffer->SaveData(duration);
    const std::uint32_t savedFlags = flags & ~kFlagsNotSaved;
    a_buffer->SaveData(savedFlags);
    {
        const ActorHandle    casterHandle(caster);
        const ActorHandlePtr casterActor(casterHandle);
        a_buffer->SaveForm(casterActor.get(), 0);
    }
    a_buffer->sub_140599930(target ? target->GetMagicTargetFormID() : 0, 0);
    a_buffer->SaveForm(displacementSpell, 0);
    a_buffer->SaveForm(source, 0);

    std::uint32_t       count = 0;
    const std::uint32_t position = a_buffer->sub_140599B20();
    for (const HitEffectNode* node = hitEffects; node; node = node->next) {
        ReferenceEffect* const effect = node->item;
        if (effect) {
            const std::uint8_t type = static_cast<std::uint8_t>(effect->GetType());
            a_buffer->SaveData(type);
            effect->SaveGame(a_buffer);
            ++count;
        }
    }
    a_buffer->sub_140599C90(count, position);
    a_buffer->SaveData(conditionStatus);
    a_buffer->SaveData(uniqueID);
    hitEffectController.SaveGame(a_buffer);
    a_buffer->SaveData(castingSource);
}

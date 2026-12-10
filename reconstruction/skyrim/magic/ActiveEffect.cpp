// Source exposure: mixed
// Origin: independently decoded target, anonymous sibling hint, and public declarations.
// ActiveEffect::GetVisualsTarget, ActiveEffect::CanFinish: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ActiveEffect.cpp:12
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ActiveEffect.cpp:203
// ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declaration adapted from include/RE/A/ActiveEffect.h and include/RE/A/ActiveEffectReferenceEffectController.h, include/RE/M/MagicTarget.h.
// names: GUESS(low); original source names are uncertain.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bb070 ActiveEffect::GetVisualsTarget
// 0x5d3e00 ActiveEffect::Function5d3e00
// Code origin: written for this reconstruction from the listing; names and layout from the unit header.
// Adapted bodies: none
#include "ActiveEffect.h"
#include "../../skyrim_shared/sky/Sky_4181d0.h"
void* ActiveEffect::GetVisualsTarget() { return target ? target->GetTargetStatsObject() : nullptr; }
bool ActiveEffect::CanFinish() const { if (!(flags & 0x60) || (flags & 0x8000) || spell->IsPermanent()) return true; return false; }

void* ActiveEffect::Function5d3e00() { return VirtualSlot12(); }

// 0x5bb0a0 ActiveEffect::Function5bb0a0
// Code origin: original reconstruction from the pinned image listing
// Function5bb0a0: GUESS(low); provisional member name
float ActiveEffect::Function5bb0a0()
{
    unsigned f = flags;
    unsigned char bit = (unsigned char)(f >> 9);
    if (bit & 1) {
        return magnitude;
    }
    auto* data = static_cast<char*>(effect->data);
    float taperCurve;
    float taperWeight;
    float taperDuration;
    if (!(*reinterpret_cast<unsigned*>(data + 0x68) & 0x600)) {
        taperCurve = *reinterpret_cast<float*>(data + 0xB4);
        taperWeight = *reinterpret_cast<float*>(data + 0x90);
        taperDuration = *reinterpret_cast<float*>(data + 0xB8);
    } else {
        taperCurve = 0.0f;
        taperWeight = 0.0f;
        taperDuration = 0.0f;
    }
    return GetTaperedMagnitude(magnitude, duration - elapsedSeconds, taperDuration, taperWeight, taperCurve);
}

// 0x5bc030 ActiveEffect::FinishLoadGame
// FinishLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction from the pinned image listing
void ActiveEffect::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    unsigned f = *reinterpret_cast<unsigned*>(static_cast<char*>(effect->data) + 0x68);
    unsigned char bit = (unsigned char)(f >> 12);
    if (bit & 1) {
        ApplySoundEffects();
    }
    struct HitEffectNode { ReferenceEffect* item; HitEffectNode* next; };
    auto* node = static_cast<HitEffectNode*>(hitEffects);
    while (node) {
        auto* item = node->item;
        if (item) {
            item->FinishLoadGame(a_buf);
            g_referenceEffectManager->Function784ad0(item);
        }
        node = node->next;
    }
}
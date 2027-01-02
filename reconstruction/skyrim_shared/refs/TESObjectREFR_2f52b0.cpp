// Source exposure: mixed (the pinned image listing; community headers; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectREFR::UpdateAddonNodeSoundsRecursive from the cited sibling file (CC0-1.0); there the sound is started and stopped by the extra data itself.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_0_f4.cpp:135
// kSoundFlags, detach, addonNode, extra, soundID, node, i, child: GUESS(low)
// 0x2f52b0 TESObjectREFR::UpdateAddonNodeSoundsRecursive
#include "TESObjectREFR_2f52b0.h"

constexpr std::uint32_t kSoundFlags = 0x10;

// Starts the sounds of the addon nodes at a_node and below it, or ends them where the scene is hidden or a_detachAll is set.
void TESObjectREFR::UpdateAddonNodeSoundsRecursive(NiAVObject* a_node, bool a_detachAll)
{
    if (!a_node) {
        return;
    }

    bool detach = a_detachAll;
    if (a_node->HasFlag(NiAVObject::kHidden)) {
        detach = true;
    }

    if (IsBSValueNode(a_node)) {
        BGSAddonNode* const addonNode = g_dataHandler219ded8->GetAddonNode(static_cast<BSValueNode*>(a_node)->value);
        if (addonNode && addonNode->sound) {
            NiPointer<BGSAddonNodeSoundHandleExtra> extra(static_cast<BGSAddonNodeSoundHandleExtra*>(a_node->GetExtraData(*g_addonSoundName31a5420)));
            if (detach) {
                if (extra) {
                    a_node->RemoveExtraData(*g_addonSoundName31a5420);
                    extra->soundHandle.Stop();
                    extra->soundHandle.Functioncc9dd0();
                }
            } else if (!extra) {
                extra = new BGSAddonNodeSoundHandleExtra();
                const std::uint32_t soundID = addonNode->sound->formID;
                BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(extra->soundHandle, soundID, kSoundFlags);
                extra->soundHandle.SetObjectToFollow(a_node);
                extra->soundHandle.SetPosition(a_node->world.translate.x, a_node->world.translate.y, a_node->world.translate.z);
                extra->soundHandle.Play();
                a_node->AddExtraData(extra.get());
            }
        }
    }

    if (NiNode* const node = a_node->AsNode()) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            if (NiAVObject* const child = node->children.GetAt(i).get()) {
                UpdateAddonNodeSoundsRecursive(child, detach);
            }
        }
    }
}

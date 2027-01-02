// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x219e20 BipedAnim::Function219e20
// Adapted bodies: none
// localFile, ref, npc, loadLevel, textures, models, obj, slot, isDefault, args, bipedModel, worldPath, sex, modelPath, len, altPath, altArgs: GUESS(low)
#include "FreeFunction_219e20.h"

#include <cstring>

// Queues the models and textures for each equipped biped slot on this actor.
void BipedAnim::Function219e20(std::uint32_t a_priority, NiPointer<QueuedFile>& a_outFile, QueuedFile* a_parent)
{
    NiPointer<QueuedFile> localFile;
    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> ref(actorRef);
    if (ref) {
        TESNPC* const npc = ref->objectReference;
        if (npc) {
            const std::uint32_t loadLevel = g_textureLoadLevel_tls_0x5d4;
            BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles> textures(a_priority, a_parent);
            BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> models(a_priority, a_parent);
            BIPOBJECT* obj = objects;
            for (std::int32_t slot = 0; slot < kSlotCount; ++slot, ++obj) {
                if (obj->part && obj->item && obj->item->formType != kFormTypeSkipped &&
                    obj->part != reinterpret_cast<TESModel*>(-1)) {
                    const bool isDefault = (obj->item == GetDefaultObject(kDefaultObjectIndex));
                    const BSModelDB::DBTraits::ArgsType args{ 3, 3, false, isDefault, true, true };

                    // NOTE: original tests obj->part again after GetDefaultObject even though the else branch dereferences it.
                    if (obj->part && (obj->part->unk23 & 1) != 0 && g_bool2079dc8 && g_bool20b0700) {
                        QueueArmorModel(a_priority, a_parent, localFile, slot);
                    } else {
                        obj->part->QueueTextures(textures, loadLevel);
                        models->AddRequest(obj->part, args);

                        TESBipedModelForm* const bipedModel = TESBipedModelForm::GetFormAsBipedModel(obj->item);
                        if (bipedModel) {
                            const char* const worldPath = bipedModel->worldModel.GetModelName();
                            if (worldPath[0] != 0) {
                                models->AddRequest(worldPath, args);
                            }
                        }

                        if (g_bool2079de0 && obj->addon) {
                            const std::int32_t sex = npc->IsFemale();
                            if (obj->addon->weightSlider[sex] > 1) {
                                const char* const modelPath = obj->part->GetModelName();
                                const std::size_t len = std::strlen(modelPath);
                                char altPath[260];
                                strcpy_s(altPath, sizeof(altPath), modelPath);
                                if (modelPath[len - 5] == '1') {
                                    altPath[len - 5] = '0';
                                } else if (modelPath[len - 5] == '0') {
                                    altPath[len - 5] = '1';
                                } else {
                                    continue;
                                }

                                const BSModelDB::DBTraits::ArgsType altArgs{ 3, 3, false, false, false, true };
                                models->AddRequest(altPath, altArgs);
                            }
                        }
                    }
                }
            }
        }
    }

    a_outFile = localFile;
}

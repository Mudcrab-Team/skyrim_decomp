// Source exposure: mixed (the pinned image listing; community headers; sibling sources; names in merged units of this repository).
// Code origin: adapted from the merged skyrim_shared/actors/Character_68ddc0.cpp of this repository and from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::VoiceSoundFunction from the cited sibling file (CC0-1.0); the playing of the voice file follows Character_68ddc0.cpp (matched 0x68ddc0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ee470.cpp:335
// kPathBufferSize, kVoiceFileFlags, kVoiceFilePriority, kOutputModel3D and the local names: GUESS(low); the constants as in Character_68ddc0.h
// 0x2dfef0 TESObjectREFR::VoiceSoundFunction
#include "TESObjectREFR_2dfef0.h"

constexpr std::uint32_t kPathBufferSize = 0x104;
constexpr std::uint32_t kVoiceFileFlags = 0x90;
constexpr std::uint32_t kVoiceFilePriority = 0x80;
constexpr std::uint32_t kOutputModel3D = 0x93;

// Says the next line of the reference's dialogue, or of a_topic when it is saying nothing: plays the voice file
// through a_voice and shows the subtitle.
void TESObjectREFR::VoiceSoundFunction(BSSoundHandle& a_voice, TESTopic* a_topic, TESObjectREFR* a_target, BGSSoundOutput* a_output)
{
    DialogueItem* item = extraList.Function16e0c0();
    if (!item) {
        if (!a_topic) {
            return;
        }
        item = a_topic->Function3ef230(this, a_target, nullptr, nullptr, nullptr);
        Function300c60(a_topic);
        Function300c30(item);
        if (!item) {
            return;
        }
    }

    TESTopicInfo* const info = item->info;
    if (info) {
        BGSSoundOutput* output = !a_output && info->HasCustomSoundOutput() ? info->Function3f2930() : a_output;
        info->Function3f2bb0(0, MakeSpeakerHandle(this), nullptr);

        DialogueResponse* const response = item->GetCurrentResponse();
        if (response) {
            if (response->voice.value) {
                if (!output) {
                    output = static_cast<BGSSoundOutput*>(BGSDefaultObjectManager::GetDefaultObject(kOutputModel3D));
                }

                PathBuffer buffer;
                buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, response->voice.value, g_soundFolder1806250);
                const BSResource::ID file(buffer.text);
                const char* const    name = response->voice.value;
                BSAudioManager::GetSingleton()->BuildSoundDataFromFile(a_voice, file, kVoiceFileFlags, kVoiceFilePriority, name);
                if (output && output->AttenuatesWithDistance()) {
                    if (NiAVObject* const node = Get3D2()) {
                        a_voice.SetObjectToFollow(node);
                    } else {
                        a_voice.SetPosition(data.location.x, data.location.y, data.location.z);
                    }
                }
                a_voice.SetOutputModel(output);
                a_voice.Play();
                if (ExtraSay* const say = extraList.Function1692e0()) {
                    say->voiceTimer = -1.0f;
                    say->soundHandle = a_voice;
                }
            } else {
                const TESForm* const form = GetFormByID1e5860(formID);
                if (form) {
                    const TESObjectREFR* const reference = form->AsReference2();
                    if (reference) {
                        ExtraSay* const say = reference->extraList.Function1692e0();
                        if (say) {
                            say->voiceTimer = g_noVoiceTimerf20adbe0;
                        }
                    }
                }
            }

            const bool force = a_target == g_player3230778 || (output && !output->AttenuatesWithDistance());
            g_subtitleManager21a05b0->Function983e80(this, response->text.c_str(), force);
        }
    }
    item->NextResponse();
}

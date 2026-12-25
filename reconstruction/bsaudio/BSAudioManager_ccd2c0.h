// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager, BSISoundDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the class owns the function is inferred from nearby named functions and the body
// BSAudioManager::Play: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there with a descriptor alone, here with the flags the image passes as well; that the callee at 0xccd400 is this function is a guess
// BSAudioManager::PlayByEditorID, BSAudioManager::PlayByFormID, formIDCallback, editorIDCallback, unk00, a_formID, a_out: GUESS(low); the merged BSAudioManager_ccb0e0.h names the member at 178 numericIDCallback
// a_descriptor, a_editorID, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its Play and BuildSoundData functions use these parameter names
#pragma once

#include <cstddef>
#include <cstdint>

class BSISoundDescriptor;

class BSAudioManager
{
public:
    void Play(BSISoundDescriptor* a_descriptor, std::uint32_t a_flags);  // callee at 0xccd400

    // Each finds the descriptor of a sound through the game's callback and plays it.
    void PlayByEditorID(const char* a_editorID, std::uint32_t a_flags);  // compared: 0xccd2c0
    void PlayByFormID(std::uint32_t a_formID, std::uint32_t a_flags);    // compared: 0xccd360

    std::uint8_t unk00[0x178];                                                  // 000
    bool (*formIDCallback)(std::uint32_t a_formID, BSISoundDescriptor** a_out);  // 178
    bool (*editorIDCallback)(const char* a_editorID, BSISoundDescriptor** a_out);  // 180
};
static_assert(offsetof(BSAudioManager, formIDCallback) == 0x178, "formIDCallback offset");
static_assert(offsetof(BSAudioManager, editorIDCallback) == 0x180, "editorIDCallback offset");

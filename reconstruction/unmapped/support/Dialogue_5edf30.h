// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is the one of the PDB type Dialogue, which every offset in the listing fits
// SPDX-License-Identifier: CC0-1.0
// Dialogue, topicText, unk10, unk11, unk12, responses, parentQuest, parentTopicInfo, parentTopic, currentResponse, unk48, neverSaid, unk50: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSSaveGameBuffer::SaveForm: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESQuest, TESTopicInfo, TESTopic: STANDIN EXE_RTTI; partial views
// Dialogue::Function5edf30, BGSSaveGameBuffer::Function639b90, g_emptyString1b58020, unk13, unk4A, topicTextLength, TESForm::unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class TESQuest : public TESForm
{};

class TESTopicInfo : public TESForm
{};

class TESTopic : public TESForm
{};

extern const char g_emptyString1b58020[];

class BGSSaveGameBuffer
{
public:
    void Function639b90(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90, declared only
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00, declared only
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00, declared only
};

// One topic the player can choose in a conversation.
class Dialogue
{
public:
    // Writes the text, the flags and the forms of the topic to the save.
    void Function5edf30(BGSSaveGameBuffer* a_buffer);  // compared: 0x5edf30

    const char*   topicText;        // 00
    std::uint64_t topicTextLength;  // 08
    bool          unk10;            // 10
    bool          unk11;            // 11
    bool          unk12;            // 12
    std::uint8_t  unk13[5];         // 13
    void*         responses[2];     // 18
    TESQuest*     parentQuest;      // 28
    TESTopicInfo* parentTopicInfo;  // 30
    TESTopic*     parentTopic;      // 38
    void*         currentResponse;  // 40
    std::uint8_t  unk48;            // 48
    bool          neverSaid;        // 49
    std::uint8_t  unk4A[6];         // 4A
    TESTopic*     unk50;            // 50
};
static_assert(offsetof(Dialogue, parentQuest) == 0x28, "Dialogue::parentQuest offset");
static_assert(sizeof(Dialogue) == 0x58, "Dialogue size");

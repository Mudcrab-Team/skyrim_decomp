// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSVoiceType, BGSVoiceType::BGSVoiceType, TESForm, TESForm::TESForm, formEditorID: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk14, unk18, formType, unk1B, unk1C, unk20, unk21, unk22, unk24, unk26, unk34: GUESS(low); fields named by their offsets
// EditorIDString, data, length: GUESS(low); a stand-in for the string type the CrashLogger layout gives formEditorID
#pragma once

#include <cstddef>
#include <cstdint>

// Minimal stand-in for the form base; its constructor is defined elsewhere.
class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint64_t unk08;     // 08
    std::uint32_t unk10;     // 10
    std::uint32_t unk14;     // 14
    std::uint16_t unk18;     // 18
    std::uint8_t  formType;  // 1A
    std::uint8_t  unk1B;     // 1B
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Editor ID string: starts empty, with no buffer and a zero length.
struct EditorIDString
{
    EditorIDString() : data(nullptr), length(0) {}

    char*         data;    // 00
    std::uint32_t length;  // 08
};

class BGSVoiceType : public TESForm
{
public:
    BGSVoiceType();

    // members
    std::uint8_t   unk20;         // 20
    std::uint8_t   unk21;         // 21
    std::uint16_t  unk22;         // 22
    std::uint16_t  unk24;         // 24
    std::uint8_t   unk26[2];      // 26
    EditorIDString formEditorID;  // 28
};
static_assert(sizeof(BGSVoiceType) == 0x38, "BGSVoiceType size");
static_assert(offsetof(BGSVoiceType, formEditorID) == 0x28, "formEditorID offset");

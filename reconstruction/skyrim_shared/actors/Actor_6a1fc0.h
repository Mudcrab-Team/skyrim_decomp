// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Actor, Actor::DisplaySubTitleCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::LookupFormById_140194230: CRASHLOGGER_PDB(59818@2026.10.24)
// formType, unk00, unk08, unk10, unk18, unk1B, unk278: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class TESForm
{
public:
    // Callee with the actor passed as its argument; the call sits in DisplaySubTitleCallback.
    static TESForm* LookupFormById_140194230(Actor* a_actor);

    // unk00, unk08, unk10, unk18, unk1B: GUESS(low); unknown fields named by their offsets
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    // formType: GUESS(low); form type byte read by the lookup check
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0x25D]; // 1B..277
    // unk278: GUESS(low); byte written by the callback
    std::uint8_t  unk278;       // 278
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(offsetof(TESForm, unk278) == 0x278, "TESForm::unk278 offset");

class Actor
{
public:
    void DisplaySubTitleCallback();  // 00
};

// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESAIForm_1defb0.h, labelled there; declarations of skyrim_shared/refs/TESObjectREFR.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// data, form, i, r: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// SetChanged, aggro, confidence, energy, responsibility, mood, aggroRadiusBehavior, radii, flags: GUESS(low); the body is adapted from the file named in the .cpp
// TESAIFormMembers_1dec00: GUESS(low) STANDIN; partial view of TESAIForm (skyrim_shared/forms/TESAIForm_1defb0.h), a class the image's type information names, whose header lacks these members
// TESForm_1dec00: GUESS(low) STANDIN; partial view of TESForm: what the code uses
// formFlags, formID: GUESS(low); as repository header skyrim_shared/refs/TESObjectREFR.h names them
// unk18: GUESS(low)
// AIData_1dec00, ActorForm_1dec00, assistance, unk00, unk07, unk08, kMaxRadius, a_data, self, Unk_00 to Unk_09: GUESS(low); names chosen here
// TESAIForm, LoadAIData, AIDataBuffer: from skyrim_shared/forms/TESAIForm_1defb0.h, labelled there
// RecordAIChange_1dec00, kAIDataChanged_1dec00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESAIForm_1defb0.h"

// What the code uses of a form: the slot that records a change; the unknown members only keep the places.
class TESForm_1dec00
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void SetChanged(std::uint32_t flags);  // 0A, guess: records that parts of the form changed

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18[19];  // 18
};
static_assert(sizeof(TESForm_1dec00) == 0xB0, "TESForm_1dec00 size");

// The AI values a form is given.
struct AIData_1dec00
{
    std::uint8_t  aggro;                // 00
    std::uint8_t  confidence;           // 01
    std::uint8_t  energy;               // 02
    std::uint8_t  responsibility;       // 03
    std::uint8_t  mood;                 // 04
    std::uint8_t  assistance;           // 05
    std::uint8_t  aggroRadiusBehavior;  // 06
    std::uint8_t  unk07;                // 07
    std::uint32_t radii[3];             // 08
};

// The AI part of an actor's form; the unknown members only keep the places.
class TESAIFormMembers_1dec00 : public TESAIForm
{
public:
    std::uint64_t unk00;                    // 00
    std::uint32_t aggro : 2;                // 08, bit 0
    std::uint32_t confidence : 3;           // 08, bit 2
    std::uint32_t energy : 8;               // 08, bit 5
    std::uint32_t responsibility : 2;       // 08, bit 13
    std::uint32_t mood : 3;                 // 08, bit 15
    std::uint32_t assistance : 2;           // 08, bit 18
    std::uint32_t aggroRadiusBehavior : 1;  // 08, bit 20
    std::uint32_t unk08 : 11;               // 08, bit 21
    std::uint16_t radii[3];                 // 0C
};

// A form that has the AI part as its second base.
class ActorForm_1dec00 : public TESForm_1dec00, public TESAIFormMembers_1dec00
{
};

// The change flag of a form's AI values.
constexpr std::uint32_t kAIDataChanged_1dec00 = 8;

// Records on a form that its AI values changed.
// NOTE: original tests the form, although its one caller always passes its own object.
inline void RecordAIChange_1dec00(TESForm_1dec00* form)
{
    if (form) {
        form->SetChanged(kAIDataChanged_1dec00);
    }
}

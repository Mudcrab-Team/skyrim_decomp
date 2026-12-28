// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the pinned image listing; through declarations/NiObject.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData, NiExtraData, NiExtraData::name, BSFaceGenKeyframe, BSFaceGenKeyframeMultiple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenAnimationData::transitionTargetKeyFrame, ::expressionKeyFrame, ::unk040, ::modifierKeyFrame, ::phenomeKeyFrame, ::customKeyFrame, ::unk0C0, ::unk0E0, ::unk100, ::unk120, ::unk140, ::unk160, ::unk180, ::blinkDelay, ::exprOverride: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenKeyframe::Unk_01 to Unk_0D, BSFaceGenKeyframeMultiple::values, ::count, ::isUpdated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenKeyframeMultiple::Function430870: CRASHLOGGER_PDB(59818@2026.10.24); the class only, the function is unnamed there
// BSFaceGenKeyframe::type, ::timer: as in skyrim_shared/facegen/BSFaceGenKeyframeExclusive_430b50.h, labelled there
// BSFaceGenAnimationData::Function4246c0, ::Function4249c0, ::kExpressionCount: as in skyrim_shared/facegen/BSFaceGenAnimationData_4246c0.h, labelled there
// BSFaceGenAnimationData::Reset, ::unk1A0, ::unk1AC, ::unk208, ::unk218, ::unk21F, ::unk228, BSFaceGenKeyframeMultiple a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData::blinkPhase, ::kBlinkPhaseRestart, ::unk220, a_time, a_expression, a_other, a_set0E0, a_set160, a_blink, a_immediately: GUESS(low)
// Function246fe0, Entry246fe0: GUESS(low) STANDIN; as in unmapped/support/FreeFunction_246fe0.h
// Handle246fe0, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/declarations/NiObject.h"

class Entry246fe0;
// Gives back one reference to an entry; does nothing for none.
// noexcept: as declared in skyrim_shared/actors/Character_68ebb0.h; the target has no exception data for the calls
void Function246fe0(Entry246fe0* a_entry) noexcept;  // callee at 0x246fe0

// Holds one reference to an entry.
class Handle246fe0
{
public:
    Handle246fe0() : entry(nullptr) {}
    ~Handle246fe0() { Function246fe0(entry); }

    // Takes over the other handle's entry and gives back the one held before.
    Handle246fe0& operator=(Handle246fe0&& a_other)
    {
        if (entry != a_other.entry) {
            Entry246fe0* old = entry;
            entry = a_other.entry;
            a_other.entry = nullptr;
            if (old) {
                Function246fe0(old);
            }
        }
        return *this;
    }

    Entry246fe0* entry;  // 00
};
static_assert(sizeof(Handle246fe0) == 0x8, "Handle246fe0 size");

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();  // 00
    virtual void         Unk_01() = 0;  // 01
    virtual bool         BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_other, float a_value) = 0;  // 02
    virtual void         Unk_03() = 0;  // 03
    // guess: puts the values back to their rest state, at once when a_immediately is set
    virtual void         Unk_04(bool a_immediately) = 0;  // 04
    virtual void         Unk_05() = 0;  // 05
    virtual void         Unk_06() = 0;  // 06
    virtual void         Unk_07() = 0;  // 07
    virtual void         Unk_08() = 0;  // 08
    virtual void         Unk_09() = 0;  // 09
    virtual void         Unk_0A() = 0;  // 0A
    virtual void         Unk_0B() = 0;  // 0B
    virtual void         Unk_0C();         // 0C
    virtual std::uint8_t Unk_0D() const;   // 0D

    std::uint32_t type;   // 08
    float         timer;  // 0C
};
static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe size");

// A list of facial values.
class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    ~BSFaceGenKeyframeMultiple() override;  // 00
    void Unk_01() override;                 // 01
    bool BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_other, float a_value) override;  // 02
    void Unk_03() override;                 // 03
    void Unk_04(bool a_immediately) override;  // 04
    void Unk_05() override;                 // 05
    void Unk_06() override;                 // 06
    void Unk_07() override;                 // 07
    void Unk_08() override;                 // 08
    void Unk_09() override;                 // 09
    void Unk_0A() override;                 // 0A
    void Unk_0B() override;                 // 0B
    void Unk_0C() override;                 // 0C
    virtual void Unk_0E();                  // 0E
    virtual void Unk_0F();                  // 0F

    void Function430870(float a_value);  // callee at 0x430870

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

class NiExtraData : public NiObject
{
public:
    const char* name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Partial view: the members after the handle are left out.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    static constexpr std::uint32_t kExpressionCount = 17;
    // guess: the blink phase that starts the next blink after blinkDelay
    static constexpr std::uint32_t kBlinkPhaseRestart = 5;

    // Puts the chosen sets of facial values back to rest: at once without a time, otherwise over it.
    void Reset(float a_time, bool a_expression, bool a_set0E0, bool a_set160, bool a_blink);  // compared: 0x423510

    void Function4246c0(const float* a_values);  // callee at 0x4246c0
    void Function4249c0();                       // callee at 0x4249c0

    BSFaceGenKeyframeMultiple* transitionTargetKeyFrame;  // 018
    BSFaceGenKeyframeMultiple  expressionKeyFrame;        // 020
    BSFaceGenKeyframeMultiple  unk040;                    // 040
    BSFaceGenKeyframeMultiple  modifierKeyFrame;          // 060
    BSFaceGenKeyframeMultiple  phenomeKeyFrame;           // 080
    BSFaceGenKeyframeMultiple  customKeyFrame;            // 0A0
    BSFaceGenKeyframeMultiple  unk0C0;                    // 0C0
    BSFaceGenKeyframeMultiple  unk0E0;                    // 0E0
    BSFaceGenKeyframeMultiple  unk100;                    // 100
    BSFaceGenKeyframeMultiple  unk120;                    // 120
    BSFaceGenKeyframeMultiple  unk140;                    // 140
    BSFaceGenKeyframeMultiple  unk160;                    // 160
    BSFaceGenKeyframeMultiple  unk180;                    // 180
    float                      unk1A0[3];                 // 1A0
    std::uint32_t              unk1AC[21];                // 1AC
    std::uint32_t              blinkPhase;                // 200
    float                      blinkDelay;                // 204
    std::uint8_t               unk208[0x10];              // 208
    std::uint16_t              unk218[3];                 // 218
    bool                       exprOverride;              // 21E
    std::uint8_t               unk21F;                    // 21F
    std::uint64_t              unk220;                    // 220
    Handle246fe0               unk228;                    // 228
};
static_assert(offsetof(BSFaceGenAnimationData, blinkDelay) == 0x204, "BSFaceGenAnimationData::blinkDelay offset");
static_assert(offsetof(BSFaceGenAnimationData, exprOverride) == 0x21E, "BSFaceGenAnimationData::exprOverride offset");
static_assert(offsetof(BSFaceGenAnimationData, unk228) == 0x228, "BSFaceGenAnimationData::unk228 offset");

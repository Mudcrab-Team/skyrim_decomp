// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// TempLoadGameBuffer: EXE_RTTI
// GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
// sub_1407F6BA0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, AITimeStamp, LoadGameResult, ReadFormIdFromBuffer: GUESS(low)
class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* LookupFormById(std::uint32_t a_formId);
};

class TESObjectREFR : public TESForm
{
};

class TempLoadGameBuffer;

struct AITimeStamp
{
    void LoadGame(TempLoadGameBuffer* a_buf);
    float timeStamp;
};

struct LoadGameResult
{
    TESObjectREFR* reference;
    AITimeStamp timeStamp;
};
static_assert(sizeof(LoadGameResult) == 0x10, "LoadGameResult size");

// GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TempLoadGameBuffer
{
public:
    virtual std::uint8_t GetVersion() const;
    void ReadFormIdFromBuffer(std::uint32_t* a_formId);
    void sub_1407F6BA0(LoadGameResult* a_result);
};

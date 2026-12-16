// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// TempLoadGameBuffer: EXE_RTTI
// sub_1407F6BA0: CRASHLOGGER_PDB(59818@2026.10.24)
// GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x419da0 TempLoadGameBuffer::GetVersion
// 0x8a62a0 TempLoadGameBuffer::sub_1407F6BA0
#include "TempLoadGameBuffer.h"
// GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint8_t TempLoadGameBuffer::GetVersion() const
{
    return 0xff;
}

void TempLoadGameBuffer::sub_1407F6BA0(LoadGameResult* a_result)
{
    {
        std::uint32_t formId = 0;
        ReadFormIdFromBuffer(&formId);
        a_result->reference = dynamic_cast<TESObjectREFR*>(TESForm::LookupFormById(formId));
    }
    a_result->timeStamp.LoadGame(this);
}

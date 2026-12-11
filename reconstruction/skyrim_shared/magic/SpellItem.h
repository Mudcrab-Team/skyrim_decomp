// Source exposure: mixed (local binary analysis and public names).
// Code origin: GetChunkID synthesized from const-return template; Function5d5310 reconstructed from pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. GetChunkID synthesized from the bounded leaf template.
// SpellItem: EXE_RTTI
// GetChunkID, GetSpellType, GetCastingType, GetChargeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5d5310, Unk_00 to Unk_67: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
// GetChunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class SpellItem
{
public:
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03();
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F();
    virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13();
    virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B();
    virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F();
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23();
    virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27();
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B();
    virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F();
    virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33();
    virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37();
    virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B();
    virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F();
    virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43();
    virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47();
    virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B();
    virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F();
    virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual std::uint32_t GetSpellType() const;    // 53 (0x298)
    virtual void Unk_54();
    virtual std::uint32_t GetCastingType() const;  // 55 (0x2A8)
    virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59();
    virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D();
    virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61();
    virtual void Unk_62(); virtual void Unk_63();
    virtual float GetChargeTime() const;           // 64 (0x320)
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67();
    virtual std::uint32_t GetChunkID() const;      // 68 (0x340)

    static bool Function5d5310(SpellItem* a_spell, std::uint32_t a_arg2);
};

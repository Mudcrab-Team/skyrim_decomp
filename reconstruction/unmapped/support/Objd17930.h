// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xed5450 (unmapped/support/Objed5450): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Objd17930, Objd17930::Functiond17930, Objd17930::unk00, Objd17930::unk08, Objd17930::unk10, Objd17930::unk18, Objd17930::unk20, Objd17930::unk28, Objd17930::unk30, Objd17930::unk38, Objd17930::unk40, Objd17930::unk48, Objd17930::unk50, Objd17930::unk58, Objd17930::unk60, PtrAd17930, PtrAd17930::unk00, PtrAd17930::unk08, PtrAd17930::unk10, PtrAd17930::unk18, Member0_d17930, PtrAd17930::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
// Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04, Vfunc05, Vfunc06, Vfunc07: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>

struct PtrAd17930;

struct Member0_d17930
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07

};

struct PtrAd17930
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_d17930 unk20;  // 20
};

// The class that owns the function is not identified; this one has a placeholder name.
class Objd17930
{
public:
    void Functiond17930();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrAd17930* unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};

// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xed5450 (unmapped/support/Objed5450): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obje14d60, Obje14d60::Functione14d60, Obje14d60::unk00, Obje14d60::unk08, Obje14d60::unk10, Obje14d60::unk18, Obje14d60::unk20, Obje14d60::unk28, Obje14d60::unk30, Obje14d60::unk38, Obje14d60::unk40, Obje14d60::unk48, Obje14d60::unk50, Obje14d60::unk58, Obje14d60::unk60, PtrAe14d60, PtrAe14d60::unk00, PtrAe14d60::unk08, PtrAe14d60::unk10, Member0_e14d60, PtrAe14d60::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
// Vfunc00, Vfunc01, Vfunc02: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>

struct PtrAe14d60;

struct Member0_e14d60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrAe14d60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_e14d60 unk18;  // 18
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obje14d60
{
public:
    void Functione14d60();

    std::uint64_t unk00;  // 00
    PtrAe14d60* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};

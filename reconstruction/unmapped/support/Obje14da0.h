// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xed5450 (unmapped/support/Objed5450): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obje14da0, Obje14da0::Functione14da0, Obje14da0::unk00, Obje14da0::unk08, Obje14da0::unk10, Obje14da0::unk18, Obje14da0::unk20, Obje14da0::unk28, Obje14da0::unk30, Obje14da0::unk38, Obje14da0::unk40, Obje14da0::unk48, Obje14da0::unk50, Obje14da0::unk58, Obje14da0::unk60, PtrAe14da0, PtrAe14da0::unk00, PtrAe14da0::unk08, PtrAe14da0::unk10, Member0_e14da0, PtrAe14da0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
// Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>

struct PtrAe14da0;

struct Member0_e14da0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04

};

struct PtrAe14da0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_e14da0 unk18;  // 18
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obje14da0
{
public:
    void Functione14da0();

    std::uint64_t unk00;  // 00
    PtrAe14da0* unk08;  // 08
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

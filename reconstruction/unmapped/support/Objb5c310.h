// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5c310, Objb5c310::Functionb5c310, Objb5c310::unk00, Objb5c310::unk08, Objb5c310::unk10, Objb5c310::unk18, Objb5c310::unk20, Objb5c310::unk28, Objb5c310::unk30, Objb5c310::unk38, Objb5c310::unk40, Objb5c310::unk48, Objb5c310::unk50, Objb5c310::unk58, Objb5c310::unk60, Objb5c310::unk68, Objb5c310::unk70, Objb5c310::unk78, Objb5c310::unk80, Objb5c310::unk88, Objb5c310::unk90, PtrAb5c310, PtrAb5c310::Vfunc00, PtrAb5c310::Vfunc01, PtrAb5c310::Vfunc02, PtrAb5c310::Vfunc03, PtrAb5c310::Vfunc04, PtrAb5c310::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb5c310;

struct PtrAb5c310
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05(std::uint32_t);  // 05

};

// A partial view of the class that owns the function.
class Objb5c310
{
public:
    void Functionb5c310();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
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
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    PtrAb5c310* unk90;  // 90
};

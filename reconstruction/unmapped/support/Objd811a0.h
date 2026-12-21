// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc604b0 (unmapped/support/Objc604b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd811a0, Objd811a0::Functiond811a0, Objd811a0::unk00, Objd811a0::unk08, Objd811a0::unk10, Objd811a0::unk38, PtrAd811a0, PtrAd811a0::unk00, PtrAd811a0::unk08, PtrAd811a0::unk10, PtrAd811a0::unk18, PtrBd811a0, PtrBd811a0::Vfunc00 through PtrBd811a0::Vfunc0F: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct PtrAd811a0;

struct PtrBd811a0;

struct PtrAd811a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBd811a0* unk18;  // 18
};

struct PtrBd811a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
};

// Only what the code uses is declared.
class Objd811a0
{
public:
    void Functiond811a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10[40];  // 10
    PtrAd811a0* unk38;  // 38
};

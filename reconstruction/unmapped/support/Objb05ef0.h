// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb05ef0, Objb05ef0::Functionb05ef0, Calleeb26f80, a_arg1, a_arg2, DataAb05ef0, DataAb05ef0::unk00, DataAb05ef0::unk08, PtrAb05ef0, PtrAb05ef0::unk00, PtrAb05ef0::unk08, PtrAb05ef0::unk10, PtrAb05ef0::unk18, PtrAb05ef0::unk20, PtrAb05ef0::unk28, PtrAb05ef0::unk30, PtrAb05ef0::unk38, PtrAb05ef0::unk40, PtrAb05ef0::unk48, PtrAb05ef0::unk50, PtrAb05ef0::unk58, PtrBb05ef0, PtrBb05ef0::unk00, PtrBb05ef0::unk08, PtrBb05ef0::unk10, PtrBb05ef0::unk18, PtrBb05ef0::unk20, PtrBb05ef0::unk28, PtrBb05ef0::unk30, PtrBb05ef0::unk38, PtrBb05ef0::unk40, PtrBb05ef0::unk48, PtrBb05ef0::unk50, PtrBb05ef0::unk58, PtrBb05ef0::unk60, PtrBb05ef0::unk68, PtrBb05ef0::unk70, PtrBb05ef0::unk78, PtrBb05ef0::unk80, PtrBb05ef0::unk88, PtrBb05ef0::unk90, PtrBb05ef0::unk98, PtrBb05ef0::unkA0, PtrBb05ef0::unkA8, PtrBb05ef0::unkB0, PtrBb05ef0::unkB8, PtrBb05ef0::unkC0, PtrCb05ef0, PtrCb05ef0::unk00, PtrCb05ef0::unk08, PtrCb05ef0::unk10, PtrCb05ef0::unk18, PtrCb05ef0::unk20, PtrCb05ef0::unk28, PtrCb05ef0::unk30, PtrCb05ef0::unk38, PtrCb05ef0::unk40, PtrCb05ef0::unk48, PtrCb05ef0::unk50, PtrCb05ef0::unk58, PtrCb05ef0::unk60, PtrCb05ef0::unk68, PtrCb05ef0::unk70, PtrCb05ef0::unk78, PtrCb05ef0::unk80, PtrCb05ef0::unk88, PtrCb05ef0::unk90, PtrCb05ef0::unk98, PtrCb05ef0::unkA0, PtrCb05ef0::unkA8, PtrCb05ef0::unkB0, PtrCb05ef0::unkB8, PtrCb05ef0::unkC0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb05ef0;
struct DataAb05ef0;
struct PtrAb05ef0;
struct PtrBb05ef0;
struct PtrCb05ef0;

struct DataAb05ef0
{
    PtrAb05ef0* unk00;  // 00
    PtrBb05ef0* unk08;  // 08
};

struct PtrAb05ef0
{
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
    PtrCb05ef0* unk58;  // 58
};

struct PtrBb05ef0
{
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
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    void* unkC0;  // C0
};

struct PtrCb05ef0
{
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
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    void* unkC0;  // C0
};

void Calleeb26f80(Objb05ef0*, std::uint64_t, void*, void*);  // callee at 0xb26f80, declared only

// A partial view of the class that owns the function.
class Objb05ef0
{
public:
    void Functionb05ef0(DataAb05ef0* a_arg1, std::uint64_t a_arg2);
};

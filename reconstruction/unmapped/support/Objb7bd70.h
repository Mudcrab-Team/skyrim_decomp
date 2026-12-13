// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb7bd70, Objb7bd70::Functionb7bd70, Calleeb5e940, a_arg1, DataAb7bd70, DataAb7bd70::unk00, DataAb7bd70::unk08, DataAb7bd70::unk10, DataAb7bd70::unk18, DataAb7bd70::unk20, DataAb7bd70::unk28, PtrAb7bd70, PtrAb7bd70::unk00, PtrAb7bd70::unk08, PtrAb7bd70::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb7bd70;
struct PtrAb7bd70;

struct DataAb7bd70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrAb7bd70* unk28;  // 28
};

struct PtrAb7bd70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleeb5e940(void*);  // callee at 0xb5e940, declared only

// A partial view of the class that owns the function.
class Objb7bd70
{
public:
    void Functionb7bd70(DataAb7bd70* a_arg1);
};

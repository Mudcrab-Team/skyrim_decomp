// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc604b0, Objc604b0::Functionc604b0, Objc604b0::unk00, Objc604b0::unk08, Objc604b0::unk10, PtrAc604b0, PtrAc604b0::unk00, PtrAc604b0::unk08, PtrAc604b0::unk10, PtrBc604b0, PtrBc604b0::Vfunc00, PtrBc604b0::Vfunc01, PtrBc604b0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc604b0;
struct PtrBc604b0;

struct PtrAc604b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBc604b0* unk10;  // 10
};

struct PtrBc604b0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

// A partial view of the class that owns the function.
class Objc604b0
{
public:
    void Functionc604b0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc604b0* unk10;  // 10
};

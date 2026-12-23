// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraff070, Functionaff070, Itemaff070, Vfunc00, Vfunc01, Vfunc02, Vfunc03, a_items, a_count, a_time, a_owner: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

class Owneraff070;

class Itemaff070
{
public:
    virtual void Vfunc00();                                  // 00
    virtual void Vfunc01();                                  // 01
    virtual void Vfunc02();                                  // 02
    virtual void Vfunc03(Owneraff070* a_owner, float a_time);  // 03
};

// An empty class: the function only passes its object on.
class Owneraff070
{
public:
    // Calls slot 03 of every non-null item among the first a_count, passing this object and a_time.
    void Functionaff070(Itemaff070** a_items, std::int32_t a_count, float a_time);  // compared: 0xaff070
};

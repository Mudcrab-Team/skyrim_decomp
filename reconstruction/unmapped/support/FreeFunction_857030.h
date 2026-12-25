// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function857030, Vector_857030, Hit_857030, Owner_857030, Tracker_857030, Reference_857030, IsTarget_857030, HandleFor_857030, Query_857030, Notify_857030, g_time_857030, x, y, z, kind, valid, detail, position, source, target, notifies, found, active, hitKind, hitValid, missed, hitDetail, hitPosition, hitTime, owner, unk00, unk06, unk08, unk17, unk20, unk30, a_tracker, a_reference, a_hit, a_handle, a_out, a_source, a_count, a_unk20, a_active, a_unk06, a_owner, a_unk: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Reference_857030;

struct Vector_857030
{
    float x, y, z;
};

// guess: what is known about the last hit.
struct Hit_857030
{
    std::uint8_t  unk00[0x14];
    std::uint8_t  kind;      // 14
    bool          valid;     // 15
    std::uint8_t  detail;    // 16
    std::uint8_t  unk17[5];  // 17
    Vector_857030 position;  // 1C
};
static_assert(offsetof(Hit_857030, position) == 0x1C, "Hit_857030::position offset");

struct Owner_857030
{
    void*         source;       // 00
    std::uint8_t  unk08[0x24];  // 08
    std::uint32_t target;       // 2C; the handle of the watched reference
    std::uint8_t  unk30[0x13];  // 30
    bool          notifies;     // 43
};
static_assert(offsetof(Owner_857030, target) == 0x2C, "Owner_857030::target offset");
static_assert(offsetof(Owner_857030, notifies) == 0x43, "Owner_857030::notifies offset");

struct Tracker_857030
{
    std::uint8_t  unk00[5];
    bool          found;        // 05
    bool          unk06;        // 06
    bool          active;       // 07
    std::uint8_t  hitKind;      // 08
    bool          hitValid;     // 09
    bool          missed;       // 0A
    std::uint32_t hitDetail;    // 0C
    Vector_857030 hitPosition;  // 10
    float         hitTime;      // 1C
    std::uint8_t  unk20[0x78];  // 20
    Owner_857030* owner;        // 98
};
static_assert(offsetof(Tracker_857030, hitPosition) == 0x10, "Tracker_857030::hitPosition offset");
static_assert(offsetof(Tracker_857030, owner) == 0x98, "Tracker_857030::owner offset");

extern float g_time_857030;  // global at 0x324430c

std::uint32_t* HandleFor_857030(Reference_857030* a_reference, std::uint32_t* a_out);  // callee at 0x687400, declared only

// Tells whether a_handle is the handle of a_reference.
inline bool IsTarget_857030(std::uint32_t a_handle, Reference_857030* a_reference)
{
    std::uint32_t handle;
    return *HandleFor_857030(a_reference, &handle) == a_handle;
}

void Query_857030(void* a_source, Reference_857030* a_reference, std::int32_t* a_count, std::uint8_t* a_unk20, bool* a_active, bool* a_unk06);  // callee at 0x81a690, declared only
void Notify_857030(Owner_857030* a_owner, std::uint32_t a_unk);  // callee at 0x562740, declared only

void Function857030(Tracker_857030* a_tracker, Reference_857030* a_reference, const Hit_857030* a_hit);  // compared: 0x857030

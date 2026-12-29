// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function152dcd0, types, members, globals, callees: GUESS(low) STANDIN
// kPlainPass_152dcd0: GUESS(low); its value is not observable in the compared function
#pragma once

#include <cstdint>

#include "Obj1589be0.h"
#include "Obj1589bf0.h"

enum class RawTechnique_152dcd0 : std::uint32_t
{
    kPlain = 0,
    kTextured = 1
};

enum GlobalTechnique_152dcd0 : std::uint32_t
{
    kTexturedPass_152dcd0 = 0x5c006073,
    kPlainPass_152dcd0 = 0x5c006074
};

struct Object_152dcd0
{
    bool Function1579120(std::uint32_t a_first, std::uint32_t a_second, bool a_flag);

    std::uint8_t unk00[0x90];
    std::uint32_t technique90;  // 90
};

struct Target_152dcd0
{
    std::uint8_t unk00[0x10];
    void* resource;  // 10
};

struct Owner_152dcd0
{
    std::uint8_t unk00[0x48];
    Target_152dcd0* target;  // 48
};

struct Slot_152dcd0
{
    void* resource;  // 00
    std::uint8_t unk08[0x28];
};

extern std::uint32_t g_dirtyFlags_152dcd0;
extern std::uint32_t g_resourceDirty_152dcd0;
extern std::uint32_t g_settingDirty_152dcd0;
extern std::uint32_t g_toggle_152dcd0;
extern std::uint32_t g_toggleSource_152dcd0;
extern std::uint32_t g_mode_152dcd0;
extern std::uint32_t g_settingA_152dcd0;
extern std::uint32_t g_settingB_152dcd0;
extern void* g_resource_152dcd0;
extern std::int32_t g_slotIndex_152dcd0;
extern Slot_152dcd0 g_slots_152dcd0[];
extern Owner_152dcd0* g_owner_152dcd0;

bool Function152dcd0(Object_152dcd0* a_object, std::uint32_t a_id);  // compared: 0x152dcd0

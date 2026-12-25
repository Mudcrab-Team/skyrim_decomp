// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BipedAnim_21b020, EquipLight, objects, ownerHandle, ReleasePart_218000, kDefaultSlot, kLightType: GUESS(low) STANDIN
// BipedPart_21b020, item, model, BipedItem_21b020, formType, BipedOwner_21b020, BipedOwnerBase_21b020, GetLightSlot_2e5ba0: GUESS(low) STANDIN
// BipedOwnerPtr_21b020, g_partsLocked_31df320, a_item, a_part, a_release, a_flags, a_useOwnerSlot, slot: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// An item a biped can show; only its type and model part are used.
struct BipedItem_21b020
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x40 - 0x1B];
    std::uint8_t model[0x8];  // 40
};

// One slot of a biped.
struct BipedPart_21b020
{
    BipedItem_21b020* item;  // 00
    std::uint8_t unk08[0x8];
    void* model;  // 10
    std::uint8_t unk18[0x78 - 0x18];
};
static_assert(sizeof(BipedPart_21b020) == 0x78, "BipedPart_21b020 size");

// The form part in front of the owner's shared count.
class BipedOwnerBase_21b020
{
public:
    virtual ~BipedOwnerBase_21b020();  // 00

    std::uint8_t unk08[0x18];  // 08
};

// The actor that owns the biped.
class BipedOwner_21b020 : public BipedOwnerBase_21b020, public BSHandleRefObject
{
public:
    std::int32_t GetLightSlot_2e5ba0();
};

using BipedOwnerPtr_21b020 = BSPointerHandleSmartPointer<HandleManager17ebe0<BipedOwner_21b020>>;

extern bool g_partsLocked_31df320;

// The parts an actor shows, by slot.
struct BipedAnim_21b020
{
    void EquipLight(BipedItem_21b020* a_item, bool a_useOwnerSlot);  // compared: 0x21b020
    void ReleasePart_218000(BipedPart_21b020* a_part, bool a_release, std::uint32_t a_flags);

    std::uint8_t unk0000[0x10];
    BipedPart_21b020 objects[0x54];  // 10
    BSPointerHandle<BipedOwner_21b020> ownerHandle;  // 2770
};

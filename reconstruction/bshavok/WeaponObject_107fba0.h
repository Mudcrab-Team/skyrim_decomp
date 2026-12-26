// Source exposure: mixed (names from the 2013 Skyrim map; the executable's run-time type information; community declarations, also through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponObject: EXE_RTTI
// WeaponObject::WeaponObject, WeaponObject::Init, CFilter, NiAVObject, bhkCollisionObject: SYMBOLS(tesv-2013-map)
// WeaponObjectBase_107fba0, WeaponObjectBase_107fba0::unk10, CFilter::filter, a_filter, a_object, a_parent, a_collision, a_flag: GUESS(low); the direct base class is not identified, its constructor is out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiAVObject;
class bhkCollisionObject;

// The collision layer and group bits of an object.
struct CFilter
{
    std::uint32_t filter;  // 0
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

class WeaponObjectBase_107fba0 : public NiObject
{
public:
    WeaponObjectBase_107fba0();  // callee at 0x108cd10
    ~WeaponObjectBase_107fba0() override;

    std::uint8_t unk10[0x38];  // 10
};

// The physics side of a weapon an actor holds.
class WeaponObject : public WeaponObjectBase_107fba0
{
public:
    WeaponObject(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag);  // compared: 0x107fba0
    ~WeaponObject() override;

protected:
    void Init(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag);  // callee at 0x10809a0
};
static_assert(sizeof(WeaponObject) == 0x48, "WeaponObject size");

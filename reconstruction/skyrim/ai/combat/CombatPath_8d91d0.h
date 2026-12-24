// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// CombatPath_8d91d0, CombatPath_8d91d0::Stop, CombatPath_8d91d0::GetOwner, CombatPath_8d91d0::actorHandle, CombatPath_8d91d0::state, actor: STANDIN GUESS(low); a partial view of the path object, slot 05 is the first slot after the CombatObject ones
// PathOwner_8d91d0, PathOwner_8d91d0::unk00, PathOwner_8d91d0::speedSource, SpeedSource_8d91d0, SpeedSource_8d91d0::vslot00 to vslot02, SpeedSource_8d91d0::GetSpeed: STANDIN GUESS(low)
// Actor_8d91d0, ActorBase_8d91d0, ActorBase_8d91d0::unk08, Actor_8d91d0::StopMoving_6a6050, Actor_8d91d0::GetMovementController_6a51b0, MovementController_8d91d0, MovementController_8d91d0::vslot00 to vslot09, MovementController_8d91d0::Reset, a_speed, a_flag: STANDIN GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, value_type, a_handle, a_out: STANDIN GUESS(low); the image looks the actor up through 0x18ff80, a third copy of the lookup; the names of the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.h
// CombatObject: from skyrim/ai/combat/CombatObject.h, labelled there
// BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatObject.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class MovementController_8d91d0
{
public:
    virtual ~MovementController_8d91d0();  // 00
    virtual void vslot01();                // 01
    virtual void vslot02();                // 02
    virtual void vslot03();                // 03
    virtual void vslot04();                // 04
    virtual void vslot05();                // 05
    virtual void vslot06();                // 06
    virtual void vslot07();                // 07
    virtual void vslot08();                // 08
    virtual void vslot09();                // 09
    virtual void Reset(bool a_flag);       // 0A
};

class ActorBase_8d91d0
{
public:
    virtual ~ActorBase_8d91d0();  // 00

    std::uint8_t unk08[0x18];  // 08
};

// An actor whose handle-count base sits at +0x20.
class Actor_8d91d0 : public ActorBase_8d91d0, public BSHandleRefObject
{
public:
    void StopMoving_6a6050(float a_speed);                                     // compared callee: 0x6a6050
    MovementController_8d91d0* const& GetMovementController_6a51b0() const;    // compared callee: 0x6a51b0
};

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

class SpeedSource_8d91d0
{
public:
    virtual ~SpeedSource_8d91d0();  // 00
    virtual void vslot01();         // 01
    virtual void vslot02();         // 02
    virtual float GetSpeed();       // 03
};

struct PathOwner_8d91d0
{
    std::uint8_t        unk00[0xF8];  // 00
    SpeedSource_8d91d0* speedSource;  // F8
};
static_assert(offsetof(PathOwner_8d91d0, speedSource) == 0xF8, "PathOwner_8d91d0::speedSource offset");

class CombatPath_8d91d0 : public CombatObject
{
public:
    virtual PathOwner_8d91d0* GetOwner();  // 05

    void Stop();  // compared: 0x8d91d0

    BSPointerHandle<Actor_8d91d0> actorHandle;  // 10
    std::uint32_t                 state;        // 14
};
static_assert(offsetof(CombatPath_8d91d0, state) == 0x14, "CombatPath_8d91d0::state offset");

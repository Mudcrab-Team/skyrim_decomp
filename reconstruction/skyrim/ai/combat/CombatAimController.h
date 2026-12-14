// Source exposure: mixed (local binary analysis and public names).
// 0x80a2f0 compared function
// 0x80a280 compared function
// SPDX-License-Identifier: CC0-1.0
// Code origin: bodies written from the pinned image listing; class name from image RTTI
// Adapted bodies: none
// CombatAimController: EXE_RTTI
// Slot6, flags3C, aimValue, aimCount, gAimDefault: GUESS(low) STANDIN
// CombatObject, CombatAimControllerBase, CombatController, NiRefObject, mcaster, P18, field24, combat_control, target, priority1, unknown38: GUESS(low) STANDIN
// CombatController::Function5628c0: GUESS(low)
#pragma once

#include <cstdint>

extern float gAimDefault;

class CombatAimController;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class CombatObject : public NiRefObject
{
public:
    virtual ~CombatObject();
};

class CombatAimControllerBase : public CombatObject
{
public:
    ~CombatAimControllerBase() override {}
};

class CombatController
{
public:
    void Function5628c0(CombatAimController* a_controller);
};

class CombatAimController : public CombatAimControllerBase
{
public:
    CombatAimController();
    virtual ~CombatAimController()
    {
        if (combat_control) {
            combat_control->Function5628c0(this);
        }
    }
    virtual std::uint8_t Slot6() const;
    void Function80a280();   // compared: 0x80a280
    void Function80a2f0();   // compared: 0x80a2f0

    void* mcaster;                    // 10
    std::uint8_t P18[0xC];            // 18 .. 23
    std::uint32_t field24;            // 24
    CombatController* combat_control; // 28
    std::uint32_t target;             // 30
    std::uint32_t priority1;          // 34
    std::uint32_t unknown38;          // 38
    std::uint32_t flags3C;            // 3c
    float aimValue;                   // 40
    std::int32_t aimCount;            // 44
};
static_assert(sizeof(CombatAimController) == 0x48, "size observed from the listed member offsets");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// MovementPostUpdateArbiter, MovementPostUpdateArbiter::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// ArbiterBase, RegisterInterfaceBase, ControllerRegisterBase, ControllerTarget, g_arbiterKey, V01, V02, V03, RemoveInterface, unk08, unk20, target, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint64_t g_arbiterKey;

class ControllerTarget
{
public:
    virtual ~ControllerTarget();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void RemoveInterface(std::uint64_t* a_key);  // 04 (0x20)
};

class ArbiterBase
{
public:
    ArbiterBase() = default;
    virtual ~ArbiterBase();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(ArbiterBase) == 0x18, "ArbiterBase size");

class RegisterInterfaceBase
{
public:
    RegisterInterfaceBase() = default;
    virtual ~RegisterInterfaceBase();
};
static_assert(sizeof(RegisterInterfaceBase) == 0x08, "RegisterInterfaceBase size");

class ControllerRegisterBase : public RegisterInterfaceBase
{
public:
    ControllerRegisterBase() = default;
    ~ControllerRegisterBase() override {}
};
static_assert(sizeof(ControllerRegisterBase) == 0x08, "ControllerRegisterBase size");

class MovementPostUpdateArbiter
    : public ArbiterBase,
      public ControllerRegisterBase
{
public:
    MovementPostUpdateArbiter();
    ~MovementPostUpdateArbiter() override
    {
        if (target) {
            target->RemoveInterface(&g_arbiterKey);
            target = nullptr;
        }
    }

    std::uint8_t      unk20[0x38];  // 20
    ControllerTarget* target;       // 58
};
static_assert(offsetof(MovementPostUpdateArbiter, target) == 0x58, "MovementPostUpdateArbiter::target offset");
static_assert(sizeof(MovementPostUpdateArbiter) == 0x60, "MovementPostUpdateArbiter size");

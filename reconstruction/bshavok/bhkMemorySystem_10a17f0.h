// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base view comes from reconstruction/bshavok/bhkMemorySystem_10a16e0.h
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem_10a17f0: EXE_RTTI; the class is bhkMemorySystem
// bhkMemorySystem_10a17f0::threadQuit: CRASHLOGGER_PDB(59818@2026.10.24)
// StackAllocator, StackAllocator::Functionaa2ed0, a_router, a_flags: GUESS(low)
#pragma once

#include "bhkMemorySystem_10a16e0.h"

// The stack allocator at the start of a router. The merged hkLifoAllocator views lack this function.
class StackAllocator
{
public:
    void Functionaa2ed0();  // callee at 0xaa2ed0, ends the allocator
};

// The merged bhkMemorySystem lacks this function.
class bhkMemorySystem_10a17f0 : public bhkMemorySystem_10a16e0
{
public:
    void threadQuit(hkMemoryRouter_10a16e0& a_router, FlagSet a_flags) override;  // compared: 0x10a17f0
};

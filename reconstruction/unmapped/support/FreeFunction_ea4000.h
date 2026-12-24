// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _libpadDeleteDevice: CRASHLOGGER_PDB(59818@2026.10.24)
// LibpadDevice_ea4000, inUse, unk01, handle, unk0C, g_libpadDevices_ea4000, LibpadLock_ea4a00, LibpadUnlock_ea4a30, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>


// The merged LibpadDeviceEntry in FreeFunction_ea3c80.h starts at the handle of the same table and has no flag.
struct LibpadDevice_ea4000
{
    bool         inUse;          // 00
    std::uint8_t unk01[0x7];     // 01
    std::int32_t handle;         // 08
    std::uint8_t unk0C[0x23AC];  // 0C
};
static_assert(offsetof(LibpadDevice_ea4000, handle) == 0x8, "handle offset");
static_assert(sizeof(LibpadDevice_ea4000) == 0x23B8, "LibpadDevice_ea4000 size");

extern LibpadDevice_ea4000 g_libpadDevices_ea4000[4];  // external: 0x3276910

std::int32_t LibpadLock_ea4a00();    // callee at 0xea4a00, declared only
std::int32_t LibpadUnlock_ea4a30();  // callee at 0xea4a30, declared only

std::int32_t _libpadDeleteDevice(std::int32_t a_handle);  // compared: 0xea4000

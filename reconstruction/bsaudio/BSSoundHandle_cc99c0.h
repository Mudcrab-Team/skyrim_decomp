// Source exposure: mixed (the pinned image listing; CrashLogger PDB name/prototype; FO4 PDB field name).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// iSoundID: SYMBOLS(fo4-pdb)
// unk04, BSAudioManager, SetSoundPosition: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSAudioManager
{
public:
    void SetSoundPosition(std::uint32_t a_soundID, float a_x, float a_y, float a_z);
};

class BSSoundHandle
{
public:
    bool SetPosition(float a_x, float a_y, float a_z);

    std::uint32_t iSoundID; // 00
    std::uint32_t unk04;    // 04
};
static_assert(offsetof(BSSoundHandle, iSoundID) == 0x00, "BSSoundHandle::iSoundID offset");
static_assert(sizeof(BSSoundHandle) == 0x08, "BSSoundHandle size");

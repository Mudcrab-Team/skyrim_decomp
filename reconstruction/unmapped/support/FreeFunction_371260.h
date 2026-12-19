// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ToggleGrass: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::ToggleGrass
// TerrainMgr371260, WorldMgr371260, GrassMgr371260, ConsoleLog371260: STANDIN GUESS(low)
// SetGrassDisabled, EnableGrass, DisableGrass, Print, g_worldMgr371260, g_grassMgr371260, g_console371260, g_strDisabled371260, g_strEnabled371260, g_fmt371260, unk00, grassFlags, terrainMgr: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct TerrainMgr371260
{
    std::uint8_t  unk00[0xF4];
    std::uint32_t grassFlags;
};
static_assert(offsetof(TerrainMgr371260, grassFlags) == 0xF4, "grassFlags sits at 0xF4");

struct WorldMgr371260
{
    void SetGrassDisabled(bool disabled);

    std::uint8_t      unk00[0x68];
    TerrainMgr371260* terrainMgr;
};
static_assert(offsetof(WorldMgr371260, terrainMgr) == 0x68, "terrainMgr sits at 0x68");

struct GrassMgr371260
{
    void EnableGrass();
    void DisableGrass();
};

struct ConsoleLog371260
{
    void Print(const char* fmt, ...);
};

extern WorldMgr371260*   g_worldMgr371260;
extern GrassMgr371260*   g_grassMgr371260;
extern ConsoleLog371260* g_console371260;
extern const char        g_strDisabled371260[];
extern const char        g_strEnabled371260[];
extern const char        g_fmt371260[];

// Toggles grass rendering on the active terrain manager and prints the updated state.
bool ToggleGrass();  // compared: 0x371260

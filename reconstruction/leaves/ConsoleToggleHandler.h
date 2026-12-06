// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

void ConPrint_90f1b0(void* con, const char* fmt, const char* arg);
extern void* g_con_31dfb70;
extern const char Str_1843138[];
extern const char Str_1840898[];
extern const char Str_184089c[];
struct ToggleSub_10 {
    std::uint8_t unk00[0x10];
    bool flag;
};
struct ToggleMgr_33d40a0_1c0_10 {
    std::uint8_t unk00[0x1c0];
    ToggleSub_10* sub;
};
extern ToggleMgr_33d40a0_1c0_10* g_mgr_33d40a0_1c0_10;
extern const char Str_1843150[];
struct ToggleSub_50 {
    std::uint8_t unk00[0x50];
    bool flag;
};
struct ToggleMgr_33d40a0_1c8_50 {
    std::uint8_t unk00[0x1c8];
    ToggleSub_50* sub;
};
extern ToggleMgr_33d40a0_1c8_50* g_mgr_33d40a0_1c8_50;
extern const char Str_1843178[];
struct ToggleSub_20 {
    std::uint8_t unk00[0x20];
    bool flag;
};
struct ToggleMgr_33d40a0_1d0_20 {
    std::uint8_t unk00[0x1d0];
    ToggleSub_20* sub;
};
extern ToggleMgr_33d40a0_1d0_20* g_mgr_33d40a0_1d0_20;
extern const char Str_1843190[];
struct ToggleMgr_33d40a0_1d8_10 {
    std::uint8_t unk00[0x1d8];
    ToggleSub_10* sub;
};
extern ToggleMgr_33d40a0_1d8_10* g_mgr_33d40a0_1d8_10;
extern const char Str_18431b0[];
struct ToggleMgr_33d40a0_1e0_10 {
    std::uint8_t unk00[0x1e0];
    ToggleSub_10* sub;
};
extern ToggleMgr_33d40a0_1e0_10* g_mgr_33d40a0_1e0_10;
extern const char Str_18431c8[];
struct ToggleSub_8 {
    std::uint8_t unk00[0x8];
    bool flag;
};
struct ToggleMgr_33d40a0_1e8_8 {
    std::uint8_t unk00[0x1e8];
    ToggleSub_8* sub;
};
extern ToggleMgr_33d40a0_1e8_8* g_mgr_33d40a0_1e8_8;
extern const char Str_18431e0[];
struct ToggleSub_18 {
    std::uint8_t unk00[0x18];
    bool flag;
};
struct ToggleMgr_33d40a0_1f0_18 {
    std::uint8_t unk00[0x1f0];
    ToggleSub_18* sub;
};
extern ToggleMgr_33d40a0_1f0_18* g_mgr_33d40a0_1f0_18;
extern const char Str_18431f8[];
struct ToggleMgr_33d40a0_1f8_8 {
    std::uint8_t unk00[0x1f8];
    ToggleSub_8* sub;
};
extern ToggleMgr_33d40a0_1f8_8* g_mgr_33d40a0_1f8_8;
extern const char Str_1843220[];
struct ToggleMgr_33d40a0_200_8 {
    std::uint8_t unk00[0x200];
    ToggleSub_8* sub;
};
extern ToggleMgr_33d40a0_200_8* g_mgr_33d40a0_200_8;
extern const char Str_1843238[];
struct ToggleMgr_33d40a0_208_8 {
    std::uint8_t unk00[0x208];
    ToggleSub_8* sub;
};
extern ToggleMgr_33d40a0_208_8* g_mgr_33d40a0_208_8;
extern const char Str_18441d8[];
struct ToggleSub_3c {
    std::uint8_t unk00[0x3c];
    bool flag;
};
struct ToggleMgr_33d40a0_1f0_3c {
    std::uint8_t unk00[0x1f0];
    ToggleSub_3c* sub;
};
extern ToggleMgr_33d40a0_1f0_3c* g_mgr_33d40a0_1f0_3c;

struct ConsoleToggleHandler {
    static bool Op37d9d0();
    static bool Op37da30();
    static bool Op37da90();
    static bool Op37daf0();
    static bool Op37db50();
    static bool Op37dbb0();
    static bool Op37dc10();
    static bool Op37dc70();
    static bool Op37dcd0();
    static bool Op37dd30();
    static bool Op380980();
};

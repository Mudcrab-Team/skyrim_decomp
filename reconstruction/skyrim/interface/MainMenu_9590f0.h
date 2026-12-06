// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AppResourceCaching, Pause, Main, PostReloadInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MainMenu, Function9590f0, UISaveLoadManager, Function990270, Function98f410, g_uiSaveLoadManager, State3258220, g_state3258220, g_flag3230521, SubObject21a05c8, Function116ec00, State21a05c8, g_state21a05c8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace AppResourceCaching {
    void Pause();
}

class Main {
public:
    static void PostReloadInit();
};

class UISaveLoadManager {
public:
    bool Function990270();
    void Function98f410();
};

struct State3258220 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint32_t unk68;
    std::uint8_t unk6C;
    bool flag6D;
};
static_assert(offsetof(State3258220, flag6D) == 0x6D, "State3258220::flag6D offset mismatch");

struct SubObject21a05c8 {
    void Function116ec00(std::uint32_t a_arg1, std::uint32_t a_arg2);
};

struct State21a05c8 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    SubObject21a05c8 subA8;
};
static_assert(offsetof(State21a05c8, subA8) == 0xA8, "State21a05c8::subA8 offset mismatch");

extern State3258220* g_state3258220;
extern UISaveLoadManager* g_uiSaveLoadManager;
extern bool g_flag3230521;
extern State21a05c8* g_state21a05c8;

class MainMenu {
public:
    static void Function9590f0();
};

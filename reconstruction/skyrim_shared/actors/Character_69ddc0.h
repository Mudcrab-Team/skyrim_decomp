// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Character::sub_1405F83C0: CRASHLOGGER_PDB(59818@2026.10.24)
// processLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an AIProcess member in NG, here on ActorProcess at the offset the listing shows
// Character, ActorProcess, MenuManager, Function720f80, Function6b2e50, currentProcess, unk160, unk164, g_player31df300, g_menuManager219e5c0, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;

class ActorProcess {
public:
    void Function720f80(Character* a_actor, std::uint32_t a_zero, void* a_first, void* a_second);

    std::uint8_t unk00[0x137];
    std::uint8_t processLevel;
};

class MenuManager {
public:
    std::uint8_t unk00[0x160];
    std::uint32_t unk160;
    std::uint32_t unk164;
};

class Character {
public:
    void Function6b2e50();
    void sub_1405F83C0(void* a_first, void* a_second);

    std::uint8_t unk00[0xF8];
    ActorProcess* currentProcess;
};

extern Character* g_player31df300;
extern MenuManager* g_menuManager219e5c0;

static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");
static_assert(offsetof(MenuManager, unk164) == 0x164, "MenuManager::unk164 offset");

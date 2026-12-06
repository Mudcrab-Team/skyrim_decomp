// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// JournalMenu, JournalMenu::AdvanceMovie, BarterMenu, BarterMenu::AdvanceMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// UIGlobalState, g_uiGlobal, flag61, QueueMovieAdvance, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UIGlobalState
{
    std::uint8_t unk00[0x61];  // 00
    std::uint8_t flag61;       // 61
};
static_assert(offsetof(UIGlobalState, flag61) == 0x61, "UIGlobalState::flag61 offset");

extern UIGlobalState* g_uiGlobal;

void QueueMovieAdvance(UIGlobalState* a_state, void* a_target, bool a_flag);

class BarterMenu
{
public:
    void AdvanceMovie();
};

class JournalMenu
{
public:
    void AdvanceMovie();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the sibling cited below; the offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29a9c0 BGSLocation::CheckLocationCleared
// Adapted bodies: BGSLocation::CheckLocationCleared from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:765
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_8_f4.cpp:396
#include "BGSLocation_29a9c0.h"

// The location is cleared when all its bosses are. The first time that is found out, the music for it plays and the listeners are told,
// if the location is of a kind that can be cleared.
bool BGSLocation::CheckLocationCleared(std::uint32_t a_currentHours, bool a_force)
{
    if (a_force || a_currentHours - lastChecked != 0) {
        const bool wasCleared = cleared;
        lastChecked = a_currentHours;

        RefTypeFlagCheckCounter counter(this, static_cast<BGSLocationRefType*>(GetDefaultObject(kBossRefType)), SpecialRefMetaData::kCleared, true, true, a_currentHours);
        ForEachSpecialRef(counter);
        if (counter.QTotalCount()) {
            cleared = counter.QFoundCount() >= counter.QTotalCount();
        }

        if (wasCleared != cleared && cleared) {
            if (HasKeyword(static_cast<BGSKeyword*>(GetDefaultObject(kClearableKeyword)))) {
                BGSMusicType* music = static_cast<BGSMusicType*>(GetDefaultObject(kClearedMusic));
                if (music) {
                    const BSMusicEvent request = { music, BSMusicEvent::MUSIC_MESSAGE_TYPE::kAdd };
                    g_musicManager31a57a0->ProcessEvent(&request, nullptr);
                }
                LocationCleared::Notify();
            }
            everCleared = true;
            AddChange(kClearedChange);
        }
    }
    return cleared;
}

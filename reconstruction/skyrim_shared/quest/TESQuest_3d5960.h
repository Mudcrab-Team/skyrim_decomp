// Source exposure: mixed (the pinned image listing; the sources of the included header).
// Code origin: written from the pinned image listing; the class of the quest is in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AsRefAlias from the merged skyrim_shared/quest/TESQuest_3d44b0.h; AsLocAlias is the same test for the other kind of alias
// BGSLocAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// AlwaysMatchFunctor, AsRefAlias, AsLocAlias, IsTemporary, kTemporaryBit, a_form, a_alias: GUESS(low)
// g_refAliasTypeName31e0290, g_locAliasTypeName31e0190: GUESS(low); as in other merged units
#pragma once

#include <cstdint>

#include "skyrim_shared/quest/TESQuest_3d4bc0.h"

// The type names that the aliases for references and for locations report.
extern const BSFixedString g_refAliasTypeName31e0290;
extern const BSFixedString g_locAliasTypeName31e0190;

// Lets every entry with the right key be removed.
struct AlwaysMatchFunctor
{
    bool operator()(const std::uint32_t&) const { return true; }
};

// Tells whether a form has no place in the game data.
inline bool IsTemporary(const TESForm& a_form)
{
    constexpr std::uint32_t kTemporaryBit = 14;
    return ((a_form.formFlags >> kTemporaryBit) & 1) != 0;
}

// The alias as a reference alias, or null when there is none or it is of another type.
inline BGSRefAlias* AsRefAlias(BGSBaseAlias* a_alias)
{
    BGSRefAlias* result = nullptr;
    if (a_alias && a_alias->QType().value == g_refAliasTypeName31e0290.value) {
        result = static_cast<BGSRefAlias*>(a_alias);
    }
    return result;
}

// A role that a location fills. Partial view: none of its own members are used.
class BGSLocAlias : public BGSBaseAlias
{
};

// The alias as a location alias, or null when there is none or it is of another type.
inline BGSLocAlias* AsLocAlias(BGSBaseAlias* a_alias)
{
    BGSLocAlias* result = nullptr;
    if (a_alias && a_alias->QType().value == g_locAliasTypeName31e0190.value) {
        result = static_cast<BGSLocAlias*>(a_alias);
    }
    return result;
}

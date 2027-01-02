// Source exposure: mixed (the pinned image listing; the sources of the included header).
// Code origin: written from the pinned image listing; the class of the quest is in the included header
// AlwaysMatchFunctor, IsRefAlias, IsLocAlias, IsTemporary, kTemporaryBit, a_form, a_alias: GUESS(low)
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

// Tells whether an alias is there and is one for a reference.
inline bool IsRefAlias(const BGSBaseAlias* a_alias)
{
    return a_alias && a_alias->QType().value == g_refAliasTypeName31e0290.value;
}

// Tells whether an alias is there and is one for a location.
inline bool IsLocAlias(const BGSBaseAlias* a_alias)
{
    return a_alias && a_alias->QType().value == g_locAliasTypeName31e0190.value;
}

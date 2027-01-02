// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body, with the maps of this game in place of the arrays there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d5960 TESQuest::ReserveAliasedForms
// Adapted bodies: TESQuest::ReserveAliasedForms from the sibling file below; the count is written from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_b_f4.cpp:1105
// TESQuest::ReserveAliasedForms: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AlwaysMatchFunctor, AsRefAlias, AsLocAlias, IsTemporary: from the included headers, labelled there
#include "TESQuest_3d5960.h"

// Forgets the count of a form; tells whether there was one.
// The recorded body does the same with other registers; the removal loop here is that of the shared table.
// noinline: own body at 0x3e05c0, recorded from the merged bscore/BSTMapBase_3154f0_3e05c0.cpp; the image calls it out of line from both functions that use this map
__declspec(noinline) inline bool ReservedFormCounts::RemoveAt(const FormID& a_formID)
{
    return table.ConditionalRemoveAt(Table::HashOf(a_formID), a_formID, AlwaysMatchFunctor());
}

// Keeps the count of a form, in place of an older one.
// noinline: own body at 0x293160, recorded from the merged unmapped/support/Function_293160.cpp; the image calls it out of line from both functions that use this map
__declspec(noinline) inline bool ReservedFormCounts::Store(Table& a_table, const FormID& a_formID, const std::uint32_t& a_count, NoOpPreviousValueFunctor& a_functor)
{
    return a_table.SetAtImpl(a_formID, a_count, a_functor);
}

// Counts the forms in the aliases that reserve what fills them, or takes the counts back. A reference that the quest made
// for itself is not counted while it is temporary.
void TESQuest::ReserveAliasedForms(bool a_reserve) const
{
    const BSReadLockGuard guard(aliasAccessLock);
    const std::uint32_t   count = aliases.QSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        if (AliasAt(i)->IsReserved()) {
            FormID formID = 0;
            if (AsRefAlias(AliasAt(i))) {
                ObjectRefHandle handle(g_invalidHandle219e55c);
                GetAt(refAliasMap.table, AliasAt(i)->aliasID, handle);
                const ObjectRefPtr ref(handle);
                if (ref) {
                    formID = AliasAt(i)->fillType == FILL_TYPE::kCreated && IsTemporary(*ref) ? 0 : ref->GetFormID();
                }
            } else if (AsLocAlias(AliasAt(i))) {
                BGSLocation* location = nullptr;
                GetAt(locAliasMap.table, AliasAt(i)->aliasID, location);
                if (location) {
                    formID = location->formID;
                }
            }

            if (formID) {
                if (a_reserve) {
                    std::uint32_t reservations = 0;
                    GetAt(g_reservedFormCounts209cc28.table, formID, reservations);
                    ++reservations;
                    g_reservedFormCounts209cc28.SetAt(formID, reservations);
                } else {
                    std::uint32_t reservations = 0;
                    GetAt(g_reservedFormCounts209cc28.table, formID, reservations);
                    // NOTE: original quirk: a form without a count wraps below zero here, and the wrapped count is kept.
                    --reservations;
                    if (reservations) {
                        g_reservedFormCounts209cc28.SetAt(formID, reservations);
                    } else {
                        g_reservedFormCounts209cc28.RemoveAt(formID);
                    }
                }
            }
        }
    }
}

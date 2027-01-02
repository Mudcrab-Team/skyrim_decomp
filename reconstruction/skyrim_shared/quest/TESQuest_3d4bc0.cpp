// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, with the maps of this game in place of the arrays there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d4bc0 TESQuest::ClearRefAlias
// Adapted bodies: TESQuest::ClearRefAlias from TESQuest::ClearRefAlias and TESQuest::ClearAliasFromRef in the sibling files below
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/TESQuest.cpp:278
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:1439
// TESQuest::ClearRefAlias: SIBLING(fo4-private@1b765c70, author-permission)
#include "TESQuest_3d4bc0.h"

// Empties an alias: its reference leaves the scene of this quest, loses what the alias gave it and is no longer reserved.
// When no other alias has the reference, this quest no longer keeps it in memory.
void TESQuest::ClearRefAlias(const BGSRefAlias* a_alias)
{
    if (!a_alias) {
        return;
    }
    RefPromoteAutoLock     promoteGuard;
    const BSWriteLockGuard aliasGuard(aliasAccessLock);

    ObjectRefHandle handle = GetAliasedRef(a_alias->aliasID);
    RemoveAt(refAliasMap.table, a_alias->aliasID);
    const ObjectRefPtr ref(handle);
    if (ref) {
        const BGSScene* const scene = ref->GetCurrentScene();
        if (scene && scene->parentQuest == this) {
            ref->SetCurrentScene(nullptr);
        }
        a_alias->RemoveFromRef(handle);

        if (a_alias->IsReserved()) {
            std::uint32_t count = 0;
            GetAt(g_reservedFormCounts209cc28.table, ref->GetFormID(), count);
            if (count) {
                const std::uint32_t others = count - 1;
                if (others) {
                    g_reservedFormCounts209cc28.SetAt(ref->GetFormID(), others);
                } else {
                    g_reservedFormCounts209cc28.RemoveAt(ref->GetFormID());
                }
            }
        }

        IsRefInOtherAliasFunctor functor{false, handle};
        ForEachAliasedRef(functor);
        if (!functor.bFound) {
            const std::uint32_t index = promotedRefs.Find(handle);
            if (index != BSTArrayBase::kNoIndex) {
                promotedRefs.RemoveAt(index);
            }
            g_persistenceManager219e5b8->DemoteReference(ref.get(), this, false);
        }
    }
}

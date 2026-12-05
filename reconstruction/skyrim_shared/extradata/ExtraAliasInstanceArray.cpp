// Source exposure: mixed (local binary analysis, public names and community declarations).
// Code origin: GetType synthesized from const-return template; ForEachAlias reconstructed from the pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. GetType synthesized from the bounded leaf template; BSReadLockGuard follows community declarations.
// ExtraAliasInstanceArray: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ForEachAlias: SYMBOLS(fo4-pdb)
// ForEachAlias: SYMBOLS(tesv-2013-map)
// aliases, lock, BGSRefAliasInstanceData, BGSBaseAlias, BSReadWriteLock, BSReadLockGuard: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x188a70 ExtraAliasInstanceArray::GetType
// 0x187920 ExtraAliasInstanceArray::ForEachAlias
#include "ExtraAliasInstanceArray.h"
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t ExtraAliasInstanceArray::GetType() const
{
    return 0x88;
}

void ExtraAliasInstanceArray::ForEachAlias(ForEachAliasVisitor& a_visitor)
{
    BSReadLockGuard guard(lock);
    std::uint32_t count = aliases.size();
    if (count != 0) {
        BGSRefAliasInstanceData** it = aliases.begin();
        BGSRefAliasInstanceData** end = it + count;
        for (; it != end; ++it) {
            BGSRefAliasInstanceData* inst = *it;
            if (inst && inst->alias) {
                if (a_visitor.Visit(inst->alias) != ForEachResult::kContinue) {
                    break;
                }
            }
        }
    }
}

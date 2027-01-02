// Source exposure: mixed (the pinned image listing; community declarations and merged headers).
// Code origin: original reconstruction from the pinned image listing; uses merged headers for BSTScatterTable, BSTSmartPointer, ObjectTypeInfo, BSFixedString and BSStorage.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ad650 BSScript::Function14ad650
// Adapted bodies: WriteUInt32_14ad650 follows BSStorage::WriteValue in bscore/BSStorage.h.
#include "FreeFunction_14ad650.h"

namespace BSScript
{
    // Target inlines the functor call into the table walk; plain inline stops once WriteUInt32_14ad650 is inlined.
    __forceinline ForEachResult_14ad650 ObjectTypeSaveFunctor_14ad650::operator()(
        const BSFixedString& a_key,
        const BSTSmartPointer<ObjectTypeInfo>& a_value)
    {
        writtenVarCount = 0;
        ok = ok && stringTable->WriteString(storage, a_key);

        BSTSmartPointer<ObjectTypeInfo> parent;
        parent = a_value->parentTypeInfo;
        if (parent) {
            ok = ok && stringTable->WriteString(storage, parent->name);
        } else {
            ok = ok && stringTable->WriteString(storage, EmptyString_545380());
        }

        if (a_value->IsLinkedValid()) {
            ok = ok && (WriteUInt32_14ad650(*storage, a_value->variableCount) == BSStorageDefs::ErrorCode::kNone);
            if (ok) {
                ForEachVariable_14adb40(a_value.get(), *this, kNoParents);
            }
            ok = (writtenVarCount == a_value->variableCount);
        } else {
            ok = ok && (WriteUInt32_14ad650(*storage, 0) == BSStorageDefs::ErrorCode::kNone);
        }

        return ok ? ForEachResult_14ad650::kContinue : ForEachResult_14ad650::kStop;
    }

    // Walks the script class table and writes each class header and its variables to save storage.
    ForEachResult_14ad650 Function14ad650(
        const BSTScatterTable<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>& a_table,
        ObjectTypeSaveFunctor_14ad650& a_functor)
    {
        auto it = a_table.begin();
        const auto end = a_table.end();
        ForEachResult_14ad650 result = ForEachResult_14ad650::kContinue;
        for (; it != end && result == ForEachResult_14ad650::kContinue; ++it) {
            result = a_functor(it->key, it->value);
        }
        return result;
    }
}

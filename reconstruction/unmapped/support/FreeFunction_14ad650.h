// Source exposure: mixed (the pinned image listing; community declarations and merged headers).
// Code origin: original reconstruction from the pinned image listing; uses merged headers for BSTScatterTable, BSTSmartPointer, ObjectTypeInfo, BSFixedString and BSStorage.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WriteUInt32_14ad650 follows BSStorage::WriteValue in bscore/BSStorage.h.
// SaveStringTable_14ad650, SaveStringTable_14ad650::WriteFixedString, SaveStringTable_14ad650::WriteString, ObjectTypeSaveFunctor_14ad650, storage, stringTable, ok, writtenVarCount, ParentTraversalOrder_14ad650, kParentsFirst, kNoParents, kParentsLast, ForEachResult_14ad650, kStop, kContinue, EmptyString_545380, ForEachVariable_14adb40, WriteUInt32_14ad650, Function14ad650: GUESS(low)
// a_storage, a_text, a_key, a_value, a_type, a_functor, a_order, a_table: GUESS(low); parameters
// BSTScatterTable, BSTSmartPointer, BSFixedString, BSStorage, BSStorageDefs, ByteOrder, ObjectTypeInfo: from the included headers, labelled there
#pragma once

#include "bscore/BSStorage.h"
#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    enum class ForEachResult_14ad650 : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    enum ParentTraversalOrder_14ad650 : std::uint32_t
    {
        kParentsFirst = 0,
        kNoParents = 1,
        kParentsLast = 2
    };

    class SaveStringTable_14ad650
    {
    public:
        bool WriteFixedString(BSStorage* a_storage, const BSFixedString& a_text);  // callee at 0x14ab550

        bool WriteString(BSStorage* a_storage, const BSFixedString& a_text)
        {
            return WriteFixedString(a_storage, BSFixedString(a_text));
        }
    };

    const BSFixedString& EmptyString_545380();  // callee at 0x545380

    struct ObjectTypeSaveFunctor_14ad650;

    ForEachResult_14ad650 ForEachVariable_14adb40(
        const ObjectTypeInfo* a_type,
        ObjectTypeSaveFunctor_14ad650& a_functor,
        ParentTraversalOrder_14ad650 a_order);  // callee at 0x14adb40

    // Target inlines both WriteValue<uint32_t> calls; plain inline leaves the non-constant call out of line.
    __forceinline BSStorageDefs::ErrorCode WriteUInt32_14ad650(BSStorage& a_storage, std::uint32_t a_value)
    {
        if (a_storage.swapBytes) {
            ByteOrder::Swap(a_value);
        }
        BSStorageDefs::ErrorCode status;
        if (a_storage.bWriteToBuffer && a_storage.buffer) {
            status = a_storage.Reserve(sizeof(a_value));
            if (status == BSStorageDefs::ErrorCode::kNone) {
                WriteBuffer* const to = a_storage.buffer;
                std::memcpy(to->curPtr, &a_value, sizeof(a_value));
                to->curPtr += sizeof(a_value);
            }
        } else {
            status = a_storage.Write(sizeof(a_value), reinterpret_cast<const std::uint8_t*>(&a_value));
        }
        return status;
    }

    struct ObjectTypeSaveFunctor_14ad650
    {
        ForEachResult_14ad650 operator()(const BSFixedString& a_key, const BSTSmartPointer<ObjectTypeInfo>& a_value);

        BSStorage*               storage;          // 00
        SaveStringTable_14ad650* stringTable;      // 08
        bool                     ok;               // 10
        std::uint32_t            writtenVarCount;  // 14
    };
    static_assert(sizeof(ObjectTypeSaveFunctor_14ad650) == 0x18, "ObjectTypeSaveFunctor_14ad650 size");

    ForEachResult_14ad650 Function14ad650(
        const BSTScatterTable<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>& a_table,
        ObjectTypeSaveFunctor_14ad650& a_functor);  // compared: 0x14ad650
}

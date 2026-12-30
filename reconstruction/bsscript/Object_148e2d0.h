// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and the sources of the included bsscript/IFuncCallQuery_14dd760.h, labelled there).
// Code origin: BSScript::Object::PreSave is adapted from the cited sibling and written out from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Object::PreSave, from src/f4staging/f4blk_1426e0000_c_o2.cpp (0x1426ec190) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_c_o2.cpp:146
// BSScript::Object::PreSave: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// Object, constructed, initialized, valid, remainingPropsToInit, type, currentState, lockStructure, handle, refCountAndHandleLock, pad2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetVariable: from the Object of bsscript/CodeTasklet_14cfd70.h, labelled there
// Variable, PreSave, ObjectTypeInfo, GetVariableCount, IVMSaveLoadInterface, GetWritableStringTable2, AddToStringTable, GetWritableTypeTable, BSTSmartPointer, BSFixedString: from bsscript/IFuncCallQuery_14dd760.h, labelled there
// WritableTypeTable, Add, a_type, a_saveLoad, a_index, saveLoad, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "IFuncCallQuery_14dd760.h"

namespace BSScript
{
    class WritableTypeTable
    {
    public:
        void Add(const BSTSmartPointer<ObjectTypeInfo>& a_type, IVMSaveLoadInterface& a_saveLoad);  // callee at 0x14ac720
    };

    // An object of a script type; its variables follow it.
    class Object
    {
    public:
        // Enters the texts and types of the object into the tables of a save, before the save is written.
        void PreSave(IVMSaveLoadInterface& saveLoad);

        Variable& GetVariable(std::uint32_t a_index) { return reinterpret_cast<Variable*>(this + 1)[a_index]; }

        std::uint32_t                   constructed : 1;              // 00
        std::uint32_t                   initialized : 1;              // 00
        std::uint32_t                   valid : 1;                    // 00
        std::uint32_t                   remainingPropsToInit : 29;    // 00
        BSTSmartPointer<ObjectTypeInfo> type;                         // 08
        BSFixedString                   currentState;                 // 10
        void*                           lockStructure;                // 18
        volatile std::uint64_t          handle;                       // 20, volatile in the community header
        volatile std::int32_t           refCountAndHandleLock;        // 28, volatile in the community header
        std::uint32_t                   pad2C;                        // 2C
    };
    static_assert(sizeof(Object) == 0x30, "the variables start here");
}

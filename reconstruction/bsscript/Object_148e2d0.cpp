// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and the sources of the included bsscript/IFuncCallQuery_14dd760.h, labelled there).
// Code origin: BSScript::Object::PreSave is adapted from the cited sibling and written out from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Object::PreSave, from src/f4staging/f4blk_1426e0000_c_o2.cpp (0x1426ec190) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_c_o2.cpp:146
// 0x148e2d0 BSScript::Object::PreSave
#include "Object_148e2d0.h"

namespace BSScript
{
    // Enters the state name, the type and, once the object is constructed, the texts of its variables.
    void Object::PreSave(IVMSaveLoadInterface& saveLoad)
    {
        saveLoad.GetWritableStringTable2()->AddToStringTable(currentState);
        saveLoad.GetWritableTypeTable()->Add(type, saveLoad);
        if (constructed) {
            const std::uint32_t count = type->GetVariableCount();
            for (std::uint32_t i = 0; i < count; ++i) {
                GetVariable(i).PreSave(saveLoad);
            }
        }
    }
}

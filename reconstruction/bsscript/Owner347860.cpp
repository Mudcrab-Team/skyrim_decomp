// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0x346630 (bsscript/Script_346630): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Adapted bodies: the loop of Owner347860::Function347860 is adapted from the variable list clearing body in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (CC0-1.0); no name taken from it
// 0x347860 Owner347860::Function347860
// CI hash: 0x347860 ?Function347860@Owner347860@@QEAAXXZ
#include "Owner347860.h"

// Deletes every variable description and empties the list.
void Owner347860::Function347860()
{
    BSSimpleList<ScriptVariable*>* list = VariableList();
    while (list && !list->HoldsNothing()) {
        delete list->value;
        list->DropHead();
    }
}

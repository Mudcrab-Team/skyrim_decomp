// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f0730 TESObjectREFR::GetFormDetailedString
// Adapted bodies: none
#include "TESObjectREFR_2f0730.h"

// Describes the reference: its type, form id, base form and parent cell.
void TESObjectREFR::GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen)
{
    char baseText[0x104];
    baseText[0] = 0;
    TESBoundObject* base = data.objectReference;
    if (base) {
        const std::uint32_t baseID = base->formID;
        const char* typeName = g_formEnumStrings[base->formType].formString;
        FormatString(baseText, 0x104, " to %s form '%s' (%08X)", typeName, base->GetFormEditorID(), baseID);
    }

    char worldText[0x104];
    worldText[0] = 0;
    TESObjectCELL* cell = parentCell;
    if (!cell) {
        cell = GetSaveParentCell();
    }
    if (cell && !(cell->cellFlags & TESObjectCELL::kInterior)) {
        TESWorldSpace* world = cell->worldSpace;
        if (world) {
            const std::uint32_t worldID = world->formID;
            FormatString(worldText, 0x104, " in WorldSpace '%s' (%08X)", world->GetFormEditorID(), worldID);
        }
    }

    char cellText[0x200];
    cellText[0] = 0;
    if (parentCell) {
        parentCell->GetFormDetailedString(cellText, 0x200);
    }

    FormatString(a_buf, a_bufLen, "%s Form '%s' (%08X)%s in Cell %s", g_formEnumStrings[formType].formString, "",
        formID, baseText, cellText);
}

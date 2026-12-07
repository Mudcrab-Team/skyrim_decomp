// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler::UnloadCell: CRASHLOGGER_PDB(59818@2026.10.24)
// dataHandler: GUESS(low)
// 0x2a1580 CellLoaderTask::Cancel
// CI hash: 0x2a1580 ?Cancel@CellLoaderTask@@UEAAXIPEAX@Z
// 0x2a1500 CellLoaderTask::PostProcess
// CI hash: 0x2a1500 ?PostProcess@CellLoaderTask@@UEAAXXZ
// Adapted bodies: none
#include "CellLoaderTask.h"

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts. Bases and layout beyond the named members are guesses.
class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);
};

extern TESDataHandler* dataHandler;

void CellLoaderTask::PostProcess()
{
    // atomic state claim: transition loaded task (3) to post-processing (4)
    if (_InterlockedCompareExchange(&state, 4, 3) != 3) {
        return;
    }
    TESObjectCELL* targetCell = cell;
    if (hasCell) {
        loader->Function2a2680(targetCell->formID);
    } else {
        loader->Function2a25e0(static_cast<std::int16_t>(x), static_cast<std::int16_t>(y));
    }
    if (targetCell && targetCell->GetCell3D()) {
        g_tes->Function1ab460(targetCell);
    }
    state = 5;
}

// Takes the task's cell off the queued list and unloads it unless the world still wants it.
void CellLoaderTask::Cancel(std::uint32_t a_previousState, void* a_unk)
{
    TESObjectCELL* localCell = cell;
    if (hasCell) {
        loader->Function2a2680(localCell->formID);
    } else {
        loader->Function2a25e0(static_cast<std::int16_t>(x), static_cast<std::int16_t>(y));
    }
    // RULE-EXCEPTION: R19, the parameter type of TES::Function1a2200 is unresolved; the cell pointer is passed as that type.
    if (localCell && g_tes->Function1a2200(reinterpret_cast<const Function1a2200Arg*>(localCell), false)) {
        dataHandler->UnloadCell(localCell);
    }
}

// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3adbc0 BGSScenePhase::Load
// CI hash: 0x3adbc0 ?Load@BGSScenePhase@@QEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "BGSScenePhase_3adbc0.h"

// Reads the subrecords of the phase: the start conditions, a separator and the completion conditions. Returns true at
// the closing subrecord and false when the record ends before it.
bool BGSScenePhase::Load(TESFile* a_file)
{
    ConditionList list = kStartList;
    bool          more = true;
    bool          done = false;
    while (!done && more) {
        a_file->SeekNextSubrecord();
        switch (a_file->GetCurrentSubRecordType()) {
        case 0:
            more = false;
            break;
        case kConditionTag:
            if (list != kStartList) {
                completionConditions.Load(a_file);
            } else {
                startConditions.Load(a_file);
            }
            break;
        case kNextListTag:
            // A separator ends the current list. There are two lists, so nothing follows the completion list.
            switch (list) {
            case kStartList:
                list = kCompletionList;
                break;
            case kCompletionList:
                break;
            }
            break;
        case kPhaseEndTag:
            done = true;
            break;
        }
    }
    return more;
}

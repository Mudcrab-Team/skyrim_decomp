// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, sibling names and CrashLogger PDB names through the included header; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x71abb0 Function71abb0
// Adapted bodies: none
// keepGoing, level, actors, i: GUESS(low)
#include "FreeFunction_71abb0.h"

// Shows the actors of each process level to the call for help, until there is no criminal left to report.
void Function71abb0(ProcessLists* a_processes, CallForHelpVisitor_71abb0& a_visitor)
{
    bool keepGoing = true;
    for (std::uint32_t level = 0; level < ProcessLists::kProcessLevels && keepGoing; ++level) {
        const ActorHandleArray& actors = *a_processes->allProcesses[level];
        for (std::uint32_t i = 0; i < actors.QSize(); ++i) {
            keepGoing = a_visitor(ReadAt(actors, i));
        }
    }
}

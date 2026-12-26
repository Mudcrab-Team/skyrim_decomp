// Source exposure: mixed (the pinned image listing and its run-time type information; the merged unit ProcessLists_787c50 and what it draws on).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from reconstruction/skyrim/ai/ProcessLists_787c50.cpp and checked against the pinned image listing.
// 0x787d30 ProcessLists_787d30::GetActors787d30
// CI hash: 0x787d30 ?GetActors787d30@ProcessLists_787d30@@QEAAXAEBUPosition787c50@@MAEAV?$BSScrapArray@V?$NiPointer@VTESObjectREFR@@@@@@AEAVGetActorsFilter@ProcessLists_787c50@@_N@Z
// Labels: ProcessLists_787d30.h.
// Adapted bodies: adapted from reconstruction/skyrim/ai/ProcessLists_787c50.cpp.
#include "ProcessLists_787d30.h"

// 0x787d30
// Empties a_actors, then calls VisitActors78a860 with a request made of a_actors and a_filter and with the other
// arguments as they are.
void ProcessLists_787d30::GetActors787d30(const Position787c50& a_center, float a_radius, ReferenceArray787c50& a_actors, GetActorsFilter& a_filter, bool a_flag)
{
    ClearItems787c50(a_actors);
    const ActorRequest787c50 request = { &a_actors, &a_filter };
    VisitActors78a860(a_center, a_radius, request, a_flag);
}

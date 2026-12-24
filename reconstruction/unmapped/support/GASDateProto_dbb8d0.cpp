// Source exposure: mixed (CrashLogger PDB names, the 2013 symbol map, sibling sources and community declarations through GASDateProto_dbaa00.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0xdbb8d0 GASDateProto_dbb8d0::DateSetUTCHours
// CI hash: 0xdbb8d0 ?DateSetUTCHours@GASDateProto_dbb8d0@@SAXAEBVCalldbaa00@@@Z
// Adapted bodies: DateSetUTCHours follows DateSetMinutes (unmapped/support/GASDateProto_dbaa00.cpp).
#include "GASDateProto_dbb8d0.h"

// Sets the hours of the GMT time from the first script argument and keeps the rest of the time. Without an argument nothing changes.
void GASDateProto_dbb8d0::DateSetUTCHours(const Calldbaa00& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const std::int32_t hours = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        const std::int32_t change = (hours - date->gmtTimeOfDay / kMsPerHour) * kMsPerHour;
        date->gmtTime += change;
        date->gmtTimeOfDay += change;
        date->UpdateLocal_dbdd00();
    }
}

// Source exposure: mixed (this project's unit for 0x1309750; Language.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_1309750.cpp.
// SPDX-License-Identifier: CC0-1.0
// CompareNoCase_128eb20, gLogChannel_20d5040: from unmapped/support/Language.h, labelled there
// Function128c360, Function128c380, Function128c1a0: from the headers that the .cpp includes, labelled there
// PlatformStringToEnum_1309b80: OBSERVED; the warning that the function writes starts with this name
// Platform_1309b80, Platform_1309b80::None, Platform_1309b80::BattleNet, Platform_1309b80::Nintendo, Platform_1309b80::PlayStation, Platform_1309b80::Steam, Platform_1309b80::XboxLive, Platform_1309b80::MicrosoftStore, Platform_1309b80::Epic, Platform_1309b80::Gog, Platform_1309b80::Global: GUESS(low) STANDIN; the values are named after the names that they are parsed from
// Function128c340, Owner128c340: from bssystem/Owner128c340.h, labelled there
// Function12d7c70, Obj12d7c70: from unmapped/support/Obj12d7c70.h, labelled there
// Function12d7cb0, Obj12d7cb0: from unmapped/support/Obj12d7cb0.h, labelled there
// kText_1a21a7c, kText_1ae83f8, kText_1ae8408, kText_1ae5458, kText_1ae8420, kText_1ae5468, kText_1ae5460, kText_1ae5444, kText_17e1060, kText_1ae842c, kText_1ae8430, kText_1ae8434, kText_18a7c40, kText_1ae8440, a_name, kWarningLevel: GUESS(low)
#pragma once

#include "unmapped/support/Language.h"

#include <cstdint>

enum class Platform_1309b80 : std::int32_t
{
    None = 0,
    BattleNet = 1,
    Nintendo = 2,
    PlayStation = 3,
    Steam = 4,
    XboxLive = 5,
    MicrosoftStore = 6,
    Epic = 7,
    Gog = 8,
    Global = 9,
};

extern "C" {
extern const char kText_1a21a7c[];
extern const char kText_1ae83f8[];
extern const char kText_1ae8408[];
extern const char kText_1ae5458[];
extern const char kText_1ae8420[];
extern const char kText_1ae5468[];
extern const char kText_1ae5460[];
extern const char kText_1ae5444[];
extern const char kText_17e1060[];
extern const char kText_1ae842c[];
extern const char kText_1ae8430[];
extern const char kText_1ae8434[];
extern const char kText_18a7c40[];
extern const char kText_1ae8440[];  // the warning for a name that is not known
}

Platform_1309b80 PlatformStringToEnum_1309b80(const char* a_name);

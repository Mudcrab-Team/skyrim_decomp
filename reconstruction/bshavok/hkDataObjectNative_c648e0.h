// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectNative_c648e0, hkDataObjectNative_c648e0::Func4: CRASHLOGGER_PDB(59818@2026.10.24); the class is hkDataObjectNative there
// NamedMember, NamedMember::object, NamedMember::name, a_name: GUESS(low)
#pragma once

#include "hkDataObjectNative_c65940.h"

// A member of a data object, addressed by its name.
struct NamedMember
{
    hkDataObjectNative* object;  // 00
    const char*         name;    // 08
};
static_assert(sizeof(NamedMember) == 0x10, "the record is returned through a pointer from the caller");

// The merged hkDataObjectNative lacks this getter.
class hkDataObjectNative_c648e0 : public hkDataObjectNative
{
public:
    NamedMember Func4(const char* a_name);  // compared: 0xc648e0
};

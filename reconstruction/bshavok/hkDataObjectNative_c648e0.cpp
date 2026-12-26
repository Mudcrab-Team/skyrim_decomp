// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h).
// Code origin: original reconstruction from the pinned image listing; the accessor is built as in hasMember (reconstruction/bshavok/hkDataObjectNative_c65940.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc648e0 hkDataObjectNative_c648e0::Func4
// CI hash: 0xc648e0 ?Func4@hkDataObjectNative_c648e0@@QEAA?AUNamedMember@@PEBD@Z
// Adapted bodies: none
#include "hkDataObjectNative_c648e0.h"

// Returns the member called a_name as a pair of this object and the name.
// guess: the accessor is a leftover of a check that is compiled out, since nothing reads it.
NamedMember hkDataObjectNative_c648e0::Func4(const char* a_name)
{
    hkClassMemberAccessor accessor(m_object, a_name);
    return { this, a_name };
}

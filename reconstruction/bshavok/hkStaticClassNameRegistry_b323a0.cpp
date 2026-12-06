// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints; community source).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and layout hints from the Fallout 4 PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb323a0 hkStaticClassNameRegistry::ctor
// CI hash: 0xb323a0 ??0hkStaticClassNameRegistry@@QEAA@PEAPEAUhkClass@@HPEAD@Z
// Adapted bodies: none
#include "hkStaticClassNameRegistry_b323a0.h"

// Constructor: value-initializes the reference-counted base (its words are cleared, then the
// size word and the count get their defaults) and stores the class table, version, name and
// a ready value of 1. Owner kept as the file's class: the listing stores this class's vtable.
hkStaticClassNameRegistry::hkStaticClassNameRegistry(hkClass** a_classes, std::int32_t a_classVersion, char* a_name) :
    hkReferencedObject(),
    m_classes(a_classes),
    m_classVersion(a_classVersion),
    m_ready(1)
{
    m_name = a_name;
}

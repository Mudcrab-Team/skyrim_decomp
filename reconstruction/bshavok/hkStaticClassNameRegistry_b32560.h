// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 PDB layout; community declarations through hkReferencedObjectInlineView.h).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout.
// hkClassNameRegistry, and the bases of both classes: EXE_RTTI; partial views without the virtual functions after the destructor, and hkReferencedObjectInlineView.h stands for hkReferencedObject
// hkStaticClassNameRegistry, checkIfReady, hkStaticClassNameRegistry::hkStaticClassNameRegistry: CRASHLOGGER_PDB(59818@2026.10.24)
// m_classes, m_classVersion, m_ready: SYMBOLS(fo4-pdb)
// unk10, sub_140B343A0, a_classes, a_version, a_name, g_unk3260f78, g_unk1a877f0, g_unk19e5788: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkClassNameRegistry : public hkReferencedObjectInlineView
{
public:
    const char*   unk10;           // 10
};

class hkStaticClassNameRegistry : public hkClassNameRegistry
{
public:
    hkStaticClassNameRegistry(hkClass** a_classes, std::int32_t a_version, const char* a_name);  // external: 0xb323a0
    void checkIfReady();

    hkClass**     m_classes;       // 18
    std::int32_t  m_classVersion;  // 20
    std::uint32_t m_ready;         // 24

private:
    static void sub_140B343A0(hkClass** a_classes, std::int32_t a_version);
};
static_assert(sizeof(hkStaticClassNameRegistry) == 0x28, "hkStaticClassNameRegistry size");
static_assert(offsetof(hkStaticClassNameRegistry, m_classes) == 0x18, "m_classes offset");
static_assert(offsetof(hkStaticClassNameRegistry, m_classVersion) == 0x20, "m_classVersion offset");
static_assert(offsetof(hkStaticClassNameRegistry, m_ready) == 0x24, "m_ready offset");

// The class table and the name the start-up code gives to the one registry in this unit.
extern hkClass* g_unk1a877f0[];
extern const char g_unk19e5788[];

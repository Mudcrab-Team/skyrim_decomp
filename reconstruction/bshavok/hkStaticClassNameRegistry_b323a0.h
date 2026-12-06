// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints; community source).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and layout hints from the Fallout 4 PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStaticClassNameRegistry, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// m_name, m_classes, m_classVersion, m_ready: SYMBOLS(fo4-pdb)
// hkReferencedObject, memSizeAndFlags, referenceCount, pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClass;

// Stand-in for the reference-counted Havok base: the memory-size word starts at 0xFFFF and the
// reference count at 1, given as default member values.
class hkReferencedObject
{
public:
    virtual ~hkReferencedObject() {}  // 00

    std::uint16_t memSizeAndFlags{ 0xFFFF };  // 08
    std::int16_t  referenceCount{ 1 };        // 0A
    std::uint32_t pad0C;                      // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkStaticClassNameRegistry : public hkReferencedObject
{
public:
    hkStaticClassNameRegistry(hkClass** a_classes, std::int32_t a_classVersion, char* a_name);
    ~hkStaticClassNameRegistry() override;

    char*         m_name;          // 10
    hkClass**     m_classes;       // 18
    std::int32_t  m_classVersion;  // 20
    std::uint32_t m_ready;         // 24
};
static_assert(offsetof(hkStaticClassNameRegistry, m_name) == 0x10, "m_name offset");
static_assert(offsetof(hkStaticClassNameRegistry, m_classes) == 0x18, "m_classes offset");
static_assert(offsetof(hkStaticClassNameRegistry, m_classVersion) == 0x20, "m_classVersion offset");
static_assert(offsetof(hkStaticClassNameRegistry, m_ready) == 0x24, "m_ready offset");

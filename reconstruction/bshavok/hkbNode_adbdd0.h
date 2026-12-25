// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there; locations in FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTypeInfoRegistry, hkVtableClassRegistry, hkBuiltinTypeRegistry, hkbNode: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::name, hkbNode::cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbNode::variableBindingSet: CRASHLOGGER_PDB(59818@2026.10.24)
// stringAndFlag, GetName, GetObjectSize, Unk01, Unk02, Unk03, FinishLoadedObject, GetClassFromVirtualInstance, GetLoadedObjectRegistry, Unk04, GetVtableClassRegistry, g_builtinTypeRegistry, MemCpy, unk18, unk40: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
// CloneNode: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:72536 resembles hkStringPtr::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: hkTypeInfoRegistry (hkSingleton<...>); hkVtableClassRegistry (hkSingleton<...>); hkBuiltinTypeRegistry (hkSingleton<...>); hkbNode (hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStringPtr
{
public:
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    hkStringPtr();                                     // callee at 0xaa76c0
    hkStringPtr& operator=(const hkStringPtr& a_rhs);  // callee at 0xaa7820

    const char* stringAndFlag;  // 0
};

class hkClass
{
public:
    const char*  GetName() const;        // callee at 0xab16c0
    std::int32_t GetObjectSize() const;  // callee at 0xab1cb0
};

class hkTypeInfoRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void FinishLoadedObject(void* a_object, const char* a_typeName) const;
};

class hkVtableClassRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkClass* GetClassFromVirtualInstance(const void* a_object) const;
};

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                   Unk01();
    virtual void                   Unk02();
    virtual hkTypeInfoRegistry*    GetLoadedObjectRegistry();
    virtual void                   Unk04();
    virtual hkVtableClassRegistry* GetVtableClassRegistry();
};

extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;

void MemCpy(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70

class hkbNode : public hkReferencedObject
{
public:
    hkbNode* CloneNode();

    hkReferencedObject* variableBindingSet;  // 10
    std::uint8_t        unk18[0x20];         // 18
    hkStringPtr         name;                // 38
    std::uint8_t        unk40[0x2];          // 40
    std::int8_t         cloneState;          // 42
};

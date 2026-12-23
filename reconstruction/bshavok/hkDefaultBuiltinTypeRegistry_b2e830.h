// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkReferencedObjectInlineView.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkDefaultBuiltinTypeRegistry, hkBuiltinTypeRegistry, hkSingleton: EXE_RTTI; the slots after the destructor are not declared
// hkDefaultBuiltinTypeRegistry::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// Initialize, g_builtinTypes3270908, g_builtinTypes3270910, g_builtinTypes3270918, a_size, a_ptr, object, registry, T: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

template <class T>
class hkSingleton
{
};

class hkBuiltinTypeRegistry : public hkReferencedObjectInlineView, public hkSingleton<hkBuiltinTypeRegistry>
{
};

class hkDefaultBuiltinTypeRegistry : public hkBuiltinTypeRegistry
{
public:
    // A new block carries its size until the constructor sets the header.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObjectInlineView*>(AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    static hkDefaultBuiltinTypeRegistry* Create();
    ~hkDefaultBuiltinTypeRegistry() override;
    void Initialize();  // callee at 0xb2ed10
};
static_assert(sizeof(hkDefaultBuiltinTypeRegistry) == 0x10, "the size that is allocated");

// The linked-in lists the registry starts from.
extern const void* g_builtinTypes3270908;  // external: 0x3270908
extern const void* g_builtinTypes3270910;  // external: 0x3270910
extern const void* g_builtinTypes3270918;  // external: 0x3270918

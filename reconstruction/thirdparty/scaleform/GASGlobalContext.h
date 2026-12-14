// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below; through GRefCountNTSImpl.h and GASString.h, CommonLibSSE-NG declarations).
// Code origin: the layout of reconstruction/thirdparty/scaleform/GASGlobalContext_d1c340.h (size 0x568, the CrashLogger size), on the shared GRefCountNTSImpl.h, with the built-in string table declared as GASString entries.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalContext, GASGlobalContext::GASGlobalContext, GRefCountBaseNTS: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountBaseStatImpl, GASGlobalContext::unk518, GASGlobalContext::heap, GASGlobalContext::globalObject, GFxMovieRoot, GMemoryHeap, GASGlobalObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASGlobalContext::pending500, GASGlobalContext::pending508, GASGlobalContext::pending510, GASGlobalContext::middle528, GASGlobalContext::flag558, GASGlobalContext::pending560, kGlobalContextStat, owningRoot, stringHeap, Base, C: GUESS(low)
// GASGlobalContext::builtins, GASGlobalContext::kBuiltinCount, GASGlobalContext::kBuiltin79, GASGlobalContext::kBuiltin80: GUESS(low) STANDIN; the built-in string table (0x4F0 bytes from 0x10) as interned strings, entries 79 and 80 (offsets 0x288 and 0x290) being the two names the name-handling overrides compare against, not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASString.h"
#include "GRefCountNTSImpl.h"

class GFxMovieRoot;
class GMemoryHeap;
class GASGlobalObject;

template <class Base, int Stat>
class GRefCountBaseStatImpl : public Base
{
};

template <class C, int Stat>
class GRefCountBaseNTS : public GRefCountBaseStatImpl<GRefCountNTSImpl, Stat>
{
};

// the memory statistics group of the global context
constexpr int kGlobalContextStat = 323;

// A view of GASGlobalContext in which the built-in string manager base (CrashLogger GASStringBuiltinManager, the
// table at 0x10) is folded in as the first member, so that its entries can be named.
class GASGlobalContext : public GRefCountBaseNTS<GASGlobalContext, kGlobalContextStat>
{
public:
    enum : std::size_t
    {
        kBuiltin79 = 79,
        kBuiltin80 = 80,
        kBuiltinCount = 0x9E
    };

    GASGlobalContext(GFxMovieRoot* owningRoot, GMemoryHeap* stringHeap);
    ~GASGlobalContext() override;

    // 010
    GASString builtins[kBuiltinCount];
    // 500
    std::uint64_t pending500;
    std::uint64_t pending508;
    std::uint64_t pending510;
    // 518
    GFxMovieRoot* unk518;
    GMemoryHeap* heap;
    std::uint64_t middle528[0x5];
    // 550
    GASGlobalObject* globalObject;
    bool flag558;
    // 560
    std::uint64_t pending560;
};
static_assert(offsetof(GASGlobalContext, builtins) == 0x10, "built-in table offset");
static_assert(sizeof(GASGlobalContext) == 0x568, "global context size");

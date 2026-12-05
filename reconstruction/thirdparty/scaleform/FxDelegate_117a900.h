// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// FxDelegate, FxDelegate::FxDelegate: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxStateBase, refCount, unk10, unk14, callbacks, GFxStateBase::~GFxStateBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the intermediate base whose vtable is stored first; its layout is a guess.
class GFxStateBase
{
public:
    GFxStateBase() : refCount(1) {}
    virtual ~GFxStateBase() = default;                          // 00

    volatile std::uint32_t refCount;                            // 08
};
static_assert(sizeof(GFxStateBase) == 0x10, "GFxStateBase size");

class FxDelegate : public GFxStateBase
{
public:
    FxDelegate();

    std::int32_t unk10;                                         // 10
    std::uint32_t unk14;                                        // 14 unknown
    void* callbacks;                                            // 18
};
static_assert(offsetof(FxDelegate, unk10) == 0x10, "FxDelegate::unk10");
static_assert(offsetof(FxDelegate, callbacks) == 0x18, "FxDelegate::callbacks");
static_assert(sizeof(FxDelegate) == 0x20, "FxDelegate size");

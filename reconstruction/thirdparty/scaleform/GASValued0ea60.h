// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASValued0ea60: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is GASValue
// GASValued0ea60::ToFunction, GASValued0ea60::kFunctionType, GASValued0ea60::type, GASValued0ea60::function, GASValued0ea60::frame, GASValued0ea60::flags: GUESS(low) STANDIN
// FunctionObjectd0ea60, FunctionObjectd0ea60::kKeptByAddRef, FunctionObjectd0ea60::AddRef, FunctionObjectd0ea60::unk00, FunctionObjectd0ea60::refCount, LocalFramed0ea60: GUESS(low) STANDIN
// ReferenceFlagsd0ea60, ReferenceFlagsd0ea60::Has, ReferenceFlagsd0ea60::bits, a_bits, a_mask: GUESS(low) STANDIN
// FunctionRefd0ea60, FunctionRefd0ea60::kFrameIsWeak, FunctionRefd0ea60::kFunctionIsWeak, FunctionRefd0ea60::SetFunction, FunctionRefd0ea60::SetFrame, FunctionRefd0ea60::function, FunctionRefd0ea60::frame, FunctionRefd0ea60::flags, a_function, a_frame, a_isWeak: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class LocalFramed0ea60;

// A script function; the top bits of the count belong to the collector.
class FunctionObjectd0ea60
{
public:
    static constexpr std::uint32_t kKeptByAddRef = 0x8FFFFFFF;

    void AddRef() { refCount = (refCount + 1) & kKeptByAddRef; }

    std::uint64_t unk00[2];  // 00
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(FunctionObjectd0ea60, refCount) == 0x10, "refCount offset");

// Which parts of a reference are not counted.
class ReferenceFlagsd0ea60
{
public:
    explicit ReferenceFlagsd0ea60(std::uint8_t a_bits) :
        bits(a_bits)
    {}

    bool Has(std::uint8_t a_mask) const { return (bits & a_mask) != 0; }

    std::uint8_t bits;  // 00
};

// A reference to a script function and to the frame that it runs in.
class FunctionRefd0ea60
{
public:
    static constexpr std::uint8_t kFrameIsWeak = 1;
    static constexpr std::uint8_t kFunctionIsWeak = 2;

    FunctionRefd0ea60() :
        flags(0)
    {}

    // Takes a function and forgets the frame; the function is counted unless the reference is a weak one.
    // The compared function contains the test of the flag, although the reference is new there.
    void SetFunction(FunctionObjectd0ea60* a_function)
    {
        function = a_function;
        if (!flags.Has(kFunctionIsWeak) && function) {
            function->AddRef();
        }
        frame = nullptr;
    }
    void SetFrame(LocalFramed0ea60* a_frame, bool a_isWeak);  // callee at 0xd17890

    FunctionObjectd0ea60* function;  // 00
    LocalFramed0ea60*     frame;     // 08
    ReferenceFlagsd0ea60  flags;     // 10
};
static_assert(offsetof(FunctionRefd0ea60, flags) == 0x10, "flags offset");

// A script value that may hold a function.
class GASValued0ea60
{
public:
    static constexpr std::uint8_t kFunctionType = 12;

    FunctionRefd0ea60 ToFunction() const;

    std::uint8_t          type;      // 00
    FunctionObjectd0ea60* function;  // 08
    LocalFramed0ea60*     frame;     // 10
    std::uint8_t          flags;     // 18
};
static_assert(offsetof(GASValued0ea60, flags) == 0x18, "flags offset");

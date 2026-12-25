// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASValued0ea60: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is GASValue
// GASValued0ea60::ToFunction, GASValued0ea60::kFunctionType, GASValued0ea60::type, GASValued0ea60::functionRef: GUESS(low) STANDIN
// FunctionObjectd0ea60, FunctionObjectd0ea60::kKeptByAddRef, FunctionObjectd0ea60::AddRef, FunctionObjectd0ea60::unk00, FunctionObjectd0ea60::refCount, LocalFramed0ea60: GUESS(low) STANDIN
// ReferenceFlagsd0ea60, ReferenceFlagsd0ea60::Has, ReferenceFlagsd0ea60::bits, a_bits, a_mask: GUESS(low) STANDIN
// FunctionRefd0ea60, FunctionRefd0ea60::kFrameIsWeak, FunctionRefd0ea60::kFunctionIsWeak, FunctionRefd0ea60::Assign, FunctionRefd0ea60::SetFrame, FunctionRefd0ea60::function, FunctionRefd0ea60::frame, FunctionRefd0ea60::flags, a_other, a_frame, a_isWeak: GUESS(low) STANDIN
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

// The property bits of a reference: which of its two parts are not counted.
class ReferenceFlagsd0ea60
{
public:
    explicit ReferenceFlagsd0ea60(std::uint8_t a_bits) :
        bits(a_bits)
    {}

    bool Has(std::uint8_t a_mask) const { return (bits & a_mask) != 0; }

private:
    std::uint8_t bits;  // 00
};

// A script function together with the frame that it runs in; the form follows FunctionRef in GASPrototypeBase.h.
// The destructor, which gives the counts back, is not used by the compared function and not declared here.
class FunctionRefd0ea60
{
public:
    static constexpr std::uint8_t kFrameIsWeak = 1;
    static constexpr std::uint8_t kFunctionIsWeak = 2;

    FunctionRefd0ea60() :
        flags(0)
    {
        function = nullptr;
        frame = nullptr;
    }
    FunctionRefd0ea60(const FunctionRefd0ea60& a_other) :
        flags(0)
    {
        Assign(a_other);
    }
    FunctionRefd0ea60& operator=(const FunctionRefd0ea60& a_other)
    {
        Assign(a_other);
        return *this;
    }

private:
    // Takes the function and the frame of a_other. An existing reference may hold its function weakly; it is not counted
    // then.
    void Assign(const FunctionRefd0ea60& a_other)
    {
        function = a_other.function;
        if (!flags.Has(kFunctionIsWeak) && function) {
            function->AddRef();
        }
        frame = nullptr;
        if (a_other.frame) {
            SetFrame(a_other.frame, a_other.flags.Has(kFrameIsWeak));
        }
    }
    void SetFrame(LocalFramed0ea60* a_frame, bool a_isWeak);  // callee at 0xd17890

    FunctionObjectd0ea60* function;  // 00
    LocalFramed0ea60*     frame;     // 08
    ReferenceFlagsd0ea60  flags;     // 10
};
static_assert(sizeof(FunctionRefd0ea60) == 0x18, "FunctionRefd0ea60 size");

// A script value that may hold a function.
class GASValued0ea60
{
public:
    static constexpr std::uint8_t kFunctionType = 12;

    FunctionRefd0ea60 ToFunction() const;

    std::uint8_t      type;         // 00
    FunctionRefd0ea60 functionRef;  // 08
};
static_assert(sizeof(GASValued0ea60) == 0x20, "GASValued0ea60 size");

// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorPackage, SetPackage, TESPackage, package: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00 (TESPackage and ActorPackage), refCount, Unk6e0e60, a_unk1, a_unk2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESPackage
{
    std::uint8_t unk00[0xDC];  // 00: bytes not touched by this function
    volatile long refCount;    // DC: interlocked reference count
};
static_assert(offsetof(TESPackage, refCount) == 0xDC, "TESPackage::refCount offset");

class ActorPackage
{
public:
    std::uint64_t unk00;  // 00: packageLock in the PDB layout, not touched by this function
    TESPackage* package;  // 08

    void Unk6e0e60();  // called on this before the store; behaviour unknown
    void SetPackage(std::uint64_t a_unk1, std::uint64_t a_unk2, TESPackage* a_package);
};
static_assert(offsetof(ActorPackage, package) == 0x08, "ActorPackage::package offset");

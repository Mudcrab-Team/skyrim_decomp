// Source exposure: mixed (the pinned image listing; the included header unmapped/support/Obje33a70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Calleee336e0, PtrAe33a70, PtrBe33a70: from unmapped/support/Obje33a70.h, labelled there
// Ownere33640, Ownere33640::Functione33640, Ownere33640::HasContents, Ownere33640::IsCompact, Ownere33640::Count, Ownere33640::Entries, Ownere33640::Tail, Ownere33640::flags, Ownere33640::wideCount, Ownere33640::unk08, Ownere33640::compactCount, Ownere33640::unk1D, Ownere33640::compactEntries, Ownere33640::wideEntries: GUESS(low) STANDIN; a partial view, only what the function uses is declared
// kHasContentsBit33640, kCompactBit33640, kAlignMask, entries, entryCount, tail: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obje33a70.h"

constexpr std::uint32_t kHasContentsBit33640 = 30;  // bit of flags: the object holds entries
constexpr std::uint32_t kCompactBit33640 = 31;      // bit of flags: the object has the compact layout

// guess: a line of text with its entries stored behind it, in one of two layouts that a flag bit tells apart. Repository
// unit 0xe33200 shows what looks like the same class; that view is not used because it ends before the entries and has
// the wide count inside a range of unknown bytes.
class Ownere33640
{
public:
    // guess: lets go of the entries: passes them, their number and the elements behind them to Calleee336e0, then sets
    // the count of the layout in use to zero. Does nothing when the object holds no entries.
    void Functione33640();  // compared: 0xe33640

    // Whether the object holds entries.
    bool HasContents() const
    {
        return (flags >> kHasContentsBit33640) & 1;
    }

    // Whether the object has the compact layout.
    bool IsCompact() const
    {
        return (flags >> kCompactBit33640) & 1;
    }

    // The number of entries.
    std::uint32_t Count() const
    {
        if (IsCompact()) {
            return compactCount;
        }
        return wideCount;
    }

    // The first entry.
    PtrAe33a70* Entries()
    {
        if (IsCompact()) {
            return reinterpret_cast<PtrAe33a70*>(compactEntries);
        }
        return reinterpret_cast<PtrAe33a70*>(wideEntries);
    }

    // The first of the elements behind the entries, at the next address that is aligned for them.
    PtrBe33a70* Tail()
    {
        constexpr std::uintptr_t kAlignMask = alignof(PtrBe33a70) - 1;
        return reinterpret_cast<PtrBe33a70*>((reinterpret_cast<std::uintptr_t>(Entries() + Count()) + kAlignMask) & ~kAlignMask);
    }

    std::uint32_t flags;               // 00
    std::uint32_t wideCount;           // 04
    std::uint32_t unk08[5];            // 08; nothing here reads it or unk1D, they only keep the offsets
    std::uint8_t  compactCount;        // 1C
    std::uint8_t  unk1D;               // 1D
    std::uint8_t  compactEntries[12];  // 1E; in the compact layout the entries start here
    std::uint8_t  wideEntries[1];      // 2A; in the wide layout the entries start here, a tail of which one byte is declared
};
static_assert(offsetof(Ownere33640, compactCount) == 0x1C, "Ownere33640::compactCount offset");
static_assert(offsetof(Ownere33640, wideEntries) == 0x2A, "Ownere33640::wideEntries offset");

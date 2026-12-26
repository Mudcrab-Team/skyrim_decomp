// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bhkNiTriStripsShape_108b2e0: EXE_RTTI; the class is bhkNiTriStripsShape, and this is slot 36 of its table
// StripsDataWithFilter, unk08, filterInfo, unk18, unk20, GetFilterInfo, kWholeShape, kStripIndexShift, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/bhkNiTriStripsShape_108a6d0.h"

// The merged StripsDataObject has no members.
class StripsDataWithFilter : public StripsDataObject
{
public:
    std::uint8_t  unk08[0x48];  // 08
    std::uint32_t filterInfo;   // 50
};
static_assert(offsetof(StripsDataWithFilter, filterInfo) == 0x50, "the word returned for one strip");

// The merged bhkNiTriStripsShape ends before the shape's own filter word and lacks this function.
class bhkNiTriStripsShape_108b2e0 : public bhkNiTriStripsShape
{
public:
    static constexpr std::uint32_t kWholeShape = 0xFFFFFFFF;
    static constexpr std::uint32_t kStripIndexShift = 20;

    std::uint32_t GetFilterInfo(std::uint32_t a_key) const;  // compared: 0x108b2e0

    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(bhkNiTriStripsShape_108b2e0, unk20) == 0x20, "the word returned for the whole shape");

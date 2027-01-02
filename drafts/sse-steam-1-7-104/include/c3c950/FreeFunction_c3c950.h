// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, the FNV sibling decompilation, and community headers and sibling sources through the shared headers).
// Code origin: declarations written from the pinned image listing around the merged packfile types; the sibling body is cited in the .cpp.
// LoadPackfile, PackfileHeader_c3c950, numSections, rootSection, rootOffset, rootTypeSection, rootTypeOffset, unk3c: GUESS(low); own names
// magic0, magic1, userTag, fileVersion, layoutRules, contentsVersion, flags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in bshavok/Freec3cf70_c3cf70.h
// BorrowedArray_c3c950, a_data, a_size, a_capacity, a_place, LoadedPackfile_c3c950, kMagic, magic, entries, sections, rootInfo, CopySectionAndSize: GUESS(low); own names
// a_input, a_inputSize, a_output, a_outputSize, a_registry, a_target, a_dataStart, source, sourceSections, sourceSection, target, dataStart, loaded, registry, i: GUESS(low)
// FinishSection, FinishedEntry_c3d490, PackfileSectionHeader_c3d680, hkArray, hkTypeInfoRegistry, hkBuiltinTypeRegistry, g_builtinTypeRegistry: declared and labelled in the shared headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/FreeFunction_c3d490.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_c3d420.h"
#include "../../../../reconstruction/unmapped/support/Ownerc3d380_c3d380.h"

// The header at the start of a packfile; the section headers follow it. Freec3cf70_c3cf70.h has the same header,
// but leaves the section count and the place of the root object unnamed.
struct PackfileHeader_c3c950
{
    std::uint32_t magic0;               // 00
    std::uint32_t magic1;               // 04
    std::int32_t  userTag;              // 08
    std::int32_t  fileVersion;          // 0C
    std::uint8_t  layoutRules[4];       // 10
    std::int32_t  numSections;          // 14
    std::int32_t  rootSection;          // 18
    std::int32_t  rootOffset;           // 1C
    std::int32_t  rootTypeSection;      // 20
    std::int32_t  rootTypeOffset;       // 24
    char          contentsVersion[16];  // 28
    std::int32_t  flags;                // 38
    std::int32_t  unk3c;                // 3C
};
static_assert(sizeof(PackfileHeader_c3c950) == 0x40, "PackfileHeader_c3c950 size");

// An array over storage that belongs to somebody else, so it never frees it.
template <class T>
struct BorrowedArray_c3c950 : hkArray<T>
{
    BorrowedArray_c3c950(T* a_data, std::int32_t a_size, std::int32_t a_capacity)
    {
        this->_data = a_data;
        this->_size = a_size;
        this->_capacityAndFlags = a_capacity | static_cast<std::int32_t>(0x80000000u);
    }

    static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }
};

// The start of a loaded packfile; its section headers follow it. FreeFunction_c3d490.h names only the root members.
struct LoadedPackfile_c3c950
{
    static constexpr std::uint32_t kMagic = 0xd5109142;

    std::uint32_t                                      magic;       // 00
    std::int32_t                                       rootOffset;  // 04
    BorrowedArray_c3c950<FinishedEntry_c3d490>         entries;     // 08
    BorrowedArray_c3c950<PackfileSectionHeader_c3d680> sections;    // 18
    const void*                                        rootInfo;    // 28
};
static_assert(sizeof(LoadedPackfile_c3c950) == 0x30, "LoadedPackfile_c3c950 size");

// PackfileSectionHeader_c3d680::CopySection. Its merged declaration lacks the two sizes, which its body never reads.
void CopySectionAndSize(const PackfileSectionHeader_c3d680& a_source, PackfileSectionHeader_c3d680& a_target, std::int32_t a_dataStart,
    const void* a_input, void* a_output, std::int32_t a_inputSize, std::int32_t a_outputSize);  // callee at 0xc3d680

// Loads a packfile into a_output and returns its root object.
void* LoadPackfile(const void* a_input, std::int32_t a_inputSize, void* a_output, std::int32_t a_outputSize, const hkTypeInfoRegistry* a_registry);

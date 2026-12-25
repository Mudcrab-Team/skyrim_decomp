// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PagedSysAlloc_117bf10, SysAlloc_117bf10, SysAllocInfo_117bf10, PageAllocator_117bf10, PagedSysAlloc_117bf10::PagedSysAlloc_117bf10, OpenPageAllocator_117bf10, GetInfo, Vfn00, Vfn08, Vfn10, minAlign, maxAlign, granularity, pages, source, active, used, a_source, a_pages, a_info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// What a system allocator reports about itself.
struct SysAllocInfo_117bf10
{
    std::uint64_t minAlign;     // 00
    std::uint64_t maxAlign;     // 08
    std::uint64_t granularity;  // 10
    std::uint64_t unk18[3];     // 18
};
static_assert(sizeof(SysAllocInfo_117bf10) == 0x30, "SysAllocInfo_117bf10 size");

// Interface of an allocator that hands out large blocks.
class SysAlloc_117bf10
{
public:
    virtual void Vfn00() = 0;                                      // 00
    virtual void Vfn08() = 0;                                      // 08
    virtual void Vfn10() = 0;                                      // 10
    virtual void GetInfo(SysAllocInfo_117bf10* a_info) const = 0;  // 18
};

// Splits the blocks of another allocator into pages; its members are not used here.
class PageAllocator_117bf10 : public SysAlloc_117bf10
{
public:
    PageAllocator_117bf10();  // external: 0x1193050

    void Vfn00() override;
    void Vfn08() override;
    void Vfn10() override;
    void GetInfo(SysAllocInfo_117bf10* a_info) const override;

    std::uint8_t unk08[0x130];  // 08
};
static_assert(sizeof(PageAllocator_117bf10) == 0x138, "PageAllocator_117bf10 size");

void OpenPageAllocator_117bf10(PageAllocator_117bf10* a_pages, SysAlloc_117bf10* a_source);  // external: 0x11931e0

class PagedSysAlloc_117bf10
{
public:
    explicit PagedSysAlloc_117bf10(SysAlloc_117bf10* a_source);  // compared: 0x117bf10

    virtual void Vfn00();  // 00; the later slots are not declared

    PageAllocator_117bf10 pages;        // 008
    SysAlloc_117bf10*     source;       // 140
    SysAlloc_117bf10*     active;       // 148
    std::uint64_t         granularity;  // 150
    std::uint64_t         minAlign;     // 158
    std::uint64_t         used;         // 160
};
static_assert(offsetof(PagedSysAlloc_117bf10, source) == 0x140, "source offset");
static_assert(offsetof(PagedSysAlloc_117bf10, used) == 0x160, "used offset");

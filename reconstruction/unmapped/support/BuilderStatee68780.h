// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlatArraye68780, PagedArraye68780, BuilderStatee68780: GUESS(low) STANDIN; the two array forms are read from how the destructor at 0xe69130 frees them
// data, size, capacity, pageCount, pageCapacity, pages, minX, minY, maxX, maxY, kNoLimit: GUESS(low)
// options, unk00, unk08, unk1A8, unk1C0, unk200, unk358, unk360: GUESS(low)
// array10, array28, array40, pages58, pages78, pages98, pagesB8, arrayD8, pagesF0, array110, array128, array140, array158, pages170, array190: GUESS(low)
// array1C8, pages1E0, array208, array220, pages238, pages258, pages278, pages298, pages2B8, pages2D8, pages2F8, pages318, pages338: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An array in one block. The element types are not known.
class FlatArraye68780
{
public:
    FlatArraye68780() : data(nullptr), size(0), capacity(0) {}

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(FlatArraye68780) == 0x18, "size read from the listing");

// An array in pages of equal size, which leaves its elements in place when it grows.
class PagedArraye68780
{
public:
    PagedArraye68780() : size(0), pageCount(0), pageCapacity(0), pages(nullptr) {}

    std::size_t size;          // 00
    std::size_t pageCount;     // 08
    std::size_t pageCapacity;  // 10
    void**      pages;         // 18
};
static_assert(sizeof(PagedArraye68780) == 0x20, "size read from the listing");

// guess: the working data of a geometry builder. Empty at first: twenty-eight arrays, four options that start on, a limit
// and an empty rectangle.
class BuilderStatee68780
{
public:
    BuilderStatee68780();

private:
    static constexpr std::size_t kNoLimit = 0x3FFFFFFF;

    std::uint32_t    unk00;       // 000
    bool             options[4];  // 004
    bool             unk08;       // 008
    FlatArraye68780  array10;     // 010
    FlatArraye68780  array28;     // 028
    FlatArraye68780  array40;     // 040
    PagedArraye68780 pages58;     // 058
    PagedArraye68780 pages78;     // 078
    PagedArraye68780 pages98;     // 098
    PagedArraye68780 pagesB8;     // 0B8
    FlatArraye68780  arrayD8;     // 0D8
    PagedArraye68780 pagesF0;     // 0F0
    FlatArraye68780  array110;    // 110
    FlatArraye68780  array128;    // 128
    FlatArraye68780  array140;    // 140
    FlatArraye68780  array158;    // 158
    PagedArraye68780 pages170;    // 170
    FlatArraye68780  array190;    // 190
    std::size_t      unk1A8;      // 1A8
    float            minX;        // 1B0
    float            minY;        // 1B4
    float            maxX;        // 1B8
    float            maxY;        // 1BC
    std::size_t      unk1C0;      // 1C0
    FlatArraye68780  array1C8;    // 1C8
    PagedArraye68780 pages1E0;    // 1E0
    std::uint64_t    unk200;      // 200; not set here
    FlatArraye68780  array208;    // 208
    FlatArraye68780  array220;    // 220
    PagedArraye68780 pages238;    // 238
    PagedArraye68780 pages258;    // 258
    PagedArraye68780 pages278;    // 278
    PagedArraye68780 pages298;    // 298
    PagedArraye68780 pages2B8;    // 2B8
    PagedArraye68780 pages2D8;    // 2D8
    PagedArraye68780 pages2F8;    // 2F8
    PagedArraye68780 pages318;    // 318
    PagedArraye68780 pages338;    // 338
    std::size_t      unk358;      // 358
    std::size_t      unk360;      // 360
};
static_assert(sizeof(BuilderStatee68780) == 0x368, "the last member this image sets ends here");

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through HighlighterPosIterator_e77690.h; community GArrayDataBase::ResizeNoConstruct through Arraye680f0_e680f0.h).
// Code origin: original reconstruction from the pinned image listing; TextCharRefArray_e08350::ResizeNoConstruct follows reconstruction/thirdparty/scaleform/Arraye680f0_e680f0.h, GlyphIter_e08350 follows reconstruction/thirdparty/scaleform/GlyphLinee087c0.h and reconstruction/unmapped/support/FreeFunction_e4cf30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TextCharRefArray_e08350::ResizeNoConstruct follows Arraye680f0::ResizeNoConstruct in reconstruction/thirdparty/scaleform/Arraye680f0_e680f0.h (adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96, MIT).
// Functione08350, Snapshot_e08350, TextChar_e08350, TextCharRef_e08350, TextCharRefArray_e08350, TextBuffer_e08350, LineArray_e08350, LineIter_e08350, GlyphEntry_e08350, CompactLineData_e08350, FullLineData_e08350, GlyphLine_e08350, HighlightRange_e08350, HighlightIter_e08350, FontData_e08350, FontResource_e08350, FontHandle_e08350, ImageHandle_e08350, RefPtr_e08350, GlyphIter_e08350: GUESS(low) STANDIN
// AddRef, Release, GetFormatData_e331c0, ReadFormat_e33f40, Advance_e76010, AppendChar_cfdb70, Reserve_e0a320, ResizeNoConstruct, PushBack, DestructArray, IsFinished, Begin, IsCompact, GetOffsetX, GetIndex, GetLength, GetFont, GetCharValue, and all member/parameter names: GUESS(low)
// Scaleform::Render::Text::HighlighterPosIterator, IsFinished: from bsscaleform/HighlighterPosIterator_e77690.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bsscaleform/HighlighterPosIterator_e77690.h"

struct GlyphEntry_e08350
{
    std::int32_t GetIndex() const
    {
        return (index00 < 0xFFFFu) ? static_cast<std::int32_t>(index00) : -1;
    }

    std::uint32_t GetLength() const { return static_cast<std::uint32_t>(lengthAndHeight04 >> 12); }

    std::uint16_t index00;           // 00
    std::uint16_t advance02;         // 02
    std::uint16_t lengthAndHeight04; // 04
    std::uint16_t flags06;           // 06
};
static_assert(sizeof(GlyphEntry_e08350) == 0x8, "GlyphEntry_e08350 size");

struct HighlightRange_e08350
{
    static constexpr std::uint64_t kInvalidPos = ~std::uint64_t{ 0 };

    HighlightRange_e08350() :
        start00(kInvalidPos),
        length08(0),
        offset10(kInvalidPos),
        unk18(0),
        unk20(0),
        unk28(0),
        unk30(0),
        flags38(0)
    {
    }

    std::uint64_t start00;  // 00
    std::uint64_t length08; // 08
    std::uint64_t offset10; // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::uint64_t unk30;    // 30
    std::uint8_t  flags38;  // 38
};
static_assert(sizeof(HighlightRange_e08350) == 0x40, "HighlightRange_e08350 size");

struct HighlightIter_e08350 : public Scaleform::Render::Text::HighlighterPosIterator
{
    HighlightIter_e08350() :
        range18()
    {
        unk08 = unk10 = 0;
    }

    void Advance_e76010(std::uint32_t a_delta); // callee at 0xe76010

    HighlightRange_e08350 range18; // 18
};
static_assert(offsetof(HighlightIter_e08350, range18) == 0x18, "HighlightIter_e08350::range18 offset");
static_assert(sizeof(HighlightIter_e08350) == 0x58, "HighlightIter_e08350 size");

struct FontData_e08350
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual std::int32_t GetCharValue(std::int32_t a_glyphIndex) const = 0; // vtable +0x68
};

struct FontResource_e08350
{
    std::uint8_t     unk00[0x18]; // 00
    FontData_e08350* data18;      // 18
};
static_assert(offsetof(FontResource_e08350, data18) == 0x18, "FontResource_e08350::data18 offset");

struct FontHandle_e08350
{
    void Release(); // callee at 0xd4fb80

    std::uint8_t         unk00[0x30]; // 00
    FontResource_e08350* font30;      // 30
};
static_assert(offsetof(FontHandle_e08350, font30) == 0x30, "FontHandle_e08350::font30 offset");

struct ImageHandle_e08350
{
    void Release(); // callee at 0xcf3270
};

template <class T>
struct RefPtr_e08350
{
    RefPtr_e08350() :
        ptr(nullptr)
    {
    }

    explicit RefPtr_e08350(T* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    RefPtr_e08350(const RefPtr_e08350& a_other)
    {
        if (a_other.ptr != nullptr) {
            a_other.ptr->AddRef();
        }
        ptr = a_other.ptr;
    }

    ~RefPtr_e08350()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    T* ptr;
};

struct GlyphIter_e08350
{
    GlyphIter_e08350(GlyphEntry_e08350* a_glyphs, std::uint32_t a_count, void* a_formatData) :
        highlight18(),
        unk70(0),
        unk78(0),
        font80(),
        image88(),
        unk90(0),
        delta94(0)
    {
        glyph00 = a_glyphs;
        end08 = a_glyphs + a_count;
        formatData10 = a_formatData;
        ReadFormat_e33f40();
    }

    bool IsFinished() const { return glyph00 == nullptr || glyph00 >= end08; }

    FontResource_e08350* GetFont() const
    {
        return font80.ptr != nullptr ? font80.ptr->font30 : nullptr;
    }

    void ReadFormat_e33f40(); // callee at 0xe33f40

    void operator++()
    {
        if (!IsFinished()) {
            if (delta94 == 0) {
                delta94 = glyph00->GetLength();
            }
            ++glyph00;
            if (glyph00->GetLength() > 0 && delta94 != 0 && !highlight18.IsFinished()) {
                highlight18.Advance_e76010(delta94);
                delta94 = 0;
            }
            ReadFormat_e33f40();
        }
    }

    GlyphEntry_e08350*               glyph00;      // 00
    GlyphEntry_e08350*               end08;        // 08
    void*                            formatData10; // 10
    HighlightIter_e08350             highlight18;  // 18
    std::uint64_t                    unk70;        // 70
    std::uint32_t                    unk78;        // 78
    RefPtr_e08350<FontHandle_e08350> font80;       // 80
    RefPtr_e08350<ImageHandle_e08350> image88;     // 88
    std::uint32_t                    unk90;        // 90
    std::uint32_t                    delta94;      // 94
};
static_assert(offsetof(GlyphIter_e08350, highlight18) == 0x18, "GlyphIter_e08350::highlight18 offset");
static_assert(offsetof(GlyphIter_e08350, font80) == 0x80, "GlyphIter_e08350::font80 offset");
static_assert(offsetof(GlyphIter_e08350, image88) == 0x88, "GlyphIter_e08350::image88 offset");
static_assert(offsetof(GlyphIter_e08350, delta94) == 0x94, "GlyphIter_e08350::delta94 offset");
static_assert(sizeof(GlyphIter_e08350) == 0x98, "GlyphIter_e08350 size");

struct GlyphLine_e08350;
void* GetFormatData_e331c0(GlyphLine_e08350* a_line); // callee at 0xe331c0

struct CompactLineData_e08350
{
    std::uint32_t     unk04;        // 04
    std::uint32_t     textPos08;    // 08
    std::int32_t      offset0C;     // 0C
    std::uint8_t      unk10[0x0C];  // 10
    std::uint8_t      count1C;      // 1C
    std::uint8_t      unk1D;        // 1D
    GlyphEntry_e08350 glyphs1E[1];  // 1E
};

struct FullLineData_e08350
{
    std::uint32_t     fullCount04;  // 04
    std::uint32_t     textPos08;    // 08
    std::int32_t      offset0C;     // 0C
    std::uint8_t      unk10[0x1A];  // 10
    GlyphEntry_e08350 glyphs2A[1];  // 2A
};

struct GlyphLine_e08350
{
    bool IsCompact() const { return (flags00 >> 31) != 0; }

    std::int32_t GetOffsetX() const { return IsCompact() ? compact04.offset0C : full04.offset0C; }

    GlyphIter_e08350 Begin()
    {
        const bool isCompact = IsCompact();
        const std::uint32_t count = isCompact ? static_cast<std::uint32_t>(compact04.count1C) : full04.fullCount04;
        GlyphEntry_e08350* glyphs = isCompact ? compact04.glyphs1E : full04.glyphs2A;
        return GlyphIter_e08350(glyphs, count, GetFormatData_e331c0(this));
    }

    std::uint32_t flags00; // 00
    union
    {
        CompactLineData_e08350 compact04;
        FullLineData_e08350    full04;
    };
};
static_assert(offsetof(GlyphLine_e08350, compact04.offset0C) == 0x0C, "GlyphLine_e08350::compact04.offset0C offset");
static_assert(offsetof(GlyphLine_e08350, full04.offset0C) == 0x0C, "GlyphLine_e08350::full04.offset0C offset");
static_assert(offsetof(GlyphLine_e08350, compact04.count1C) == 0x1C, "GlyphLine_e08350::compact04.count1C offset");
static_assert(offsetof(GlyphLine_e08350, compact04.glyphs1E) == 0x1E, "GlyphLine_e08350::compact04.glyphs1E offset");
static_assert(offsetof(GlyphLine_e08350, full04.glyphs2A) == 0x2A, "GlyphLine_e08350::full04.glyphs2A offset");

struct LineArray_e08350
{
    GlyphLine_e08350** data00; // 00
    std::size_t        size08; // 08
};

struct LineIter_e08350
{
    LineIter_e08350(LineArray_e08350* a_lines) :
        lines00(a_lines),
        current08(0)
    {
    }

    bool IsFinished() const
    {
        return lines00 == nullptr ||
               static_cast<std::uint32_t>(current08) >= lines00->size08 ||
               current08 < 0;
    }

    void operator++()
    {
        if (static_cast<std::uint32_t>(current08) < lines00->size08) {
            ++current08;
        }
    }

    GlyphLine_e08350* operator*() const
    {
        return lines00->data00[static_cast<std::uint32_t>(current08)];
    }

    LineArray_e08350* lines00;   // 00
    std::int32_t      current08; // 08
};

struct TextChar_e08350
{
    void AddRef() { ++refCount08; }
    void Release(); // callee at 0xcf3270

    std::uint8_t          unk00[0x08]; // 00
    // volatile: Scaleform GRefCountNTSImpl reference count is volatile and increments via load-inc-store.
    volatile std::int32_t refCount08;  // 08
    std::uint8_t          unk0C[0x94]; // 0C
    LineArray_e08350      linesA0;     // A0
};
static_assert(offsetof(TextChar_e08350, refCount08) == 0x08, "TextChar_e08350::refCount08 offset");
static_assert(offsetof(TextChar_e08350, linesA0) == 0xA0, "TextChar_e08350::linesA0 offset");

struct TextCharRef_e08350
{
    TextCharRef_e08350(TextChar_e08350* a_text, std::size_t a_charCount) :
        text00(a_text),
        charCount08(a_charCount)
    {
    }

    RefPtr_e08350<TextChar_e08350> text00;      // 00
    std::size_t                    charCount08; // 08
};
static_assert(sizeof(TextCharRef_e08350) == 0x10, "TextCharRef_e08350 size");

struct TextCharRefArray_e08350
{
    static void DestructArray(TextCharRef_e08350* a_p, std::size_t a_count)
    {
        a_p += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_p) {
            a_p->~TextCharRef_e08350();
        }
    }

    void Reserve_e0a320(const void* a_heapAddr, std::size_t a_newCapacity); // callee at 0xe0a320

    void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize)
    {
        const std::size_t oldSize = size08;
        if (a_newSize < oldSize) {
            DestructArray(data00 + a_newSize, oldSize - a_newSize);
            if (a_newSize < capacity10 / 2) {
                Reserve_e0a320(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= capacity10) {
            Reserve_e0a320(a_heapAddr, a_newSize + a_newSize / 4);
        }
        size08 = a_newSize;
    }

    void PushBack(const TextCharRef_e08350& a_val)
    {
        ResizeNoConstruct(this, size08 + 1);
        ::new (static_cast<void*>(data00 + size08 - 1)) TextCharRef_e08350(a_val);
    }

    TextCharRef_e08350* data00;     // 00
    std::size_t         size08;     // 08
    std::size_t         capacity10; // 10
};
static_assert(sizeof(TextCharRefArray_e08350) == 0x18, "TextCharRefArray_e08350 size");

struct TextBuffer_e08350
{
    void AppendChar_cfdb70(std::int32_t a_ch); // callee at 0xcfdb70
};

struct Snapshot_e08350
{
    void Functione08350(TextChar_e08350* a_text); // compared: 0xe08350

    TextCharRefArray_e08350 refs00;   // 00
    TextBuffer_e08350       buffer18; // 18
};
static_assert(offsetof(Snapshot_e08350, buffer18) == 0x18, "Snapshot_e08350::buffer18 offset");

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1184870, MemoryHeap_1184870, g_globalHeap_1184870, StringData_1184870, String_1184870, StringDH_1184870, ImageDesc_1184870, FontHandle_1184870, RefPtr_1184870, TextFormat_1184870, ParagraphFormat_1184870, StyledText_1184870, DocView_1184870, TextParams_1184870, DrawTextManager_1184870, Slot*, Free, Release, AddRef, GetData, SetBold, SetItalic, SetFontList, SetUnderline, SetColor, SetFontSize, SetAlignment, SetIndent, SetLeading, SetLeftMargin, SetRightMargin, SetWordWrap, SetTextFormat: GUESS(low) STANDIN
// SetParagraphFormat, SetDefaultTextFormat, SetDefaultParagraphFormat, Alignment, k*, unk*, a_*, refCount, size, text, data, bits, pointer, heap, vtable, ptr, fontList, url, image, fontHandle, color, letterSpacing, fontSize, formatFlags, presentMask, tabStops, blockIndent, indent, leading, leftMargin, rightMargin, styledText, alignFlags, layoutFlags, stateFlags, alignment, verticalAlignment, fontStyle, fontName, underline, multiline, wordWrap: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryHeap_1184870
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // 0C (+0x60)
};

extern MemoryHeap_1184870* g_globalHeap_1184870;  // data at 0x3275ae0

struct StringData_1184870
{
    void Release()
    {
        // Atomic decrement for shared string reference count.
        const long prev = _InterlockedExchangeAdd(&refCount, -1);
        if (prev - 1 == 0) {
            g_globalHeap_1184870->Free(this);
        }
    }

    std::size_t   size;      // 00
    // volatile: reference count is updated via atomic interlocked decrement.
    volatile long refCount;  // 08
    char          text[4];   // 0C
};
static_assert(offsetof(StringData_1184870, refCount) == 0x08, "StringData_1184870::refCount offset");

class String_1184870
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    union Pointer
    {
        StringData_1184870* data;
        std::uintptr_t      bits;
    };

    ~String_1184870()
    {
        GetData()->Release();
    }

    String_1184870& operator=(const String_1184870& a_other);  // callee at 0xcfd1f0

    StringData_1184870* GetData() const
    {
        Pointer plain = pointer;
        plain.bits &= ~kHeapTypeMask;
        return plain.data;
    }

    Pointer pointer;  // 00
};
static_assert(sizeof(String_1184870) == 0x08, "String_1184870 size");

class StringDH_1184870 : public String_1184870
{
public:
    explicit StringDH_1184870(MemoryHeap_1184870* a_heap);  // callee at 0xcfcc30

    StringDH_1184870& operator=(const StringDH_1184870& a_other)
    {
        String_1184870::operator=(a_other);
        heap = a_other.heap;
        return *this;
    }

    MemoryHeap_1184870* heap;  // 08
};
static_assert(sizeof(StringDH_1184870) == 0x10, "StringDH_1184870 size");

struct ImageDesc_1184870
{
    void AddRef()
    {
        refCount.store(refCount.load(std::memory_order_relaxed) + 1u, std::memory_order_relaxed);
    }

    void Release();  // callee at 0xcf3270

    void*                      vtable;    // 00
    std::atomic<std::uint32_t> refCount;  // 08
};
static_assert(offsetof(ImageDesc_1184870, refCount) == 0x08, "ImageDesc_1184870::refCount offset");

struct FontHandle_1184870
{
    void AddRef()
    {
        ++refCount;
    }

    void Release();  // callee at 0xd4fb80

    std::uint32_t refCount;  // 00
};

template <class T>
struct RefPtr_1184870
{
    RefPtr_1184870() : ptr(nullptr) {}

    ~RefPtr_1184870()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    RefPtr_1184870& operator=(const RefPtr_1184870& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_other.ptr;
        return *this;
    }

    T* ptr;  // 00
};

class TextFormat_1184870
{
public:
    static constexpr std::uint32_t kBlack = 0xFF000000u;
    static constexpr std::uint16_t kColorPresent = 0x0001u;
    static constexpr std::uint16_t kFontSizePresent = 0x0008u;
    static constexpr float         kTwipsPerFontUnit = 20.0f;
    static constexpr double        kFontSizeLimit = 3276.8;
    static constexpr std::uint16_t kLargestFontSize = 0xFFFFu;

    explicit TextFormat_1184870(MemoryHeap_1184870* a_heap) :
        refCount(1),
        fontList(a_heap),
        url(a_heap),
        color(kBlack),
        letterSpacing(0),
        fontSize(0),
        formatFlags(0),
        presentMask(0)
    {
    }

    void SetBold(bool a_bold);                        // callee at 0xe00240
    void SetItalic(bool a_italic);                    // callee at 0xe00740
    void SetFontList(const String_1184870& a_names);  // callee at 0xe005e0
    void SetUnderline(bool a_underline);              // callee at 0xe00970

    void SetColor(std::uint32_t a_color)
    {
        color = a_color;
        presentMask |= kColorPresent;
    }

    void SetFontSize(float a_size)
    {
        if (a_size < kFontSizeLimit) {
            fontSize = static_cast<std::uint16_t>(static_cast<std::int32_t>(a_size * kTwipsPerFontUnit));
        } else {
            fontSize = kLargestFontSize;
        }
        presentMask |= kFontSizePresent;
    }

    std::uint32_t                      refCount;       // 00
    StringDH_1184870                   fontList;       // 08
    StringDH_1184870                   url;            // 18
    RefPtr_1184870<ImageDesc_1184870>  image;          // 28
    RefPtr_1184870<FontHandle_1184870> fontHandle;     // 30
    std::uint32_t                      color;          // 38
    std::int16_t                       letterSpacing;  // 3C
    std::uint16_t                      fontSize;       // 3E
    std::uint8_t                       formatFlags;    // 40
    std::uint16_t                      presentMask;    // 42
};
static_assert(offsetof(TextFormat_1184870, presentMask) == 0x42, "TextFormat_1184870::presentMask offset");
static_assert(sizeof(TextFormat_1184870) == 0x48, "TextFormat_1184870 size");

class ParagraphFormat_1184870
{
public:
    enum Alignment : std::uint16_t
    {
        kLeft = 0,
        kRight = 1,
        kJustify = 2,
        kCenter = 3
    };

    static constexpr std::uint16_t kAlignmentPresent = 0x0001u;
    static constexpr std::uint16_t kIndentPresent = 0x0004u;
    static constexpr std::uint16_t kLeadingPresent = 0x0008u;
    static constexpr std::uint16_t kLeftMarginPresent = 0x0010u;
    static constexpr std::uint16_t kRightMarginPresent = 0x0020u;
    static constexpr std::uint16_t kAlignmentShift = 9;
    static constexpr std::uint16_t kAlignmentBits = 0x0600u;

    ParagraphFormat_1184870() :
        refCount(1),
        tabStops(nullptr),
        blockIndent(0),
        indent(0),
        leading(0),
        leftMargin(0),
        rightMargin(0),
        presentMask(0)
    {
    }

    ~ParagraphFormat_1184870();  // callee at 0xdfeaf0

    ParagraphFormat_1184870& operator=(const ParagraphFormat_1184870& a_other);  // callee at 0xdfd750

    void SetAlignment(Alignment a_value)
    {
        presentMask = static_cast<std::uint16_t>((presentMask & ~kAlignmentBits) | (a_value << kAlignmentShift));
        presentMask |= kAlignmentPresent;
    }

    void SetIndent(std::int32_t a_value)
    {
        indent = static_cast<std::int16_t>(a_value);
        presentMask |= kIndentPresent;
    }

    void SetLeading(std::int32_t a_value)
    {
        leading = static_cast<std::int16_t>(a_value);
        presentMask |= kLeadingPresent;
    }

    void SetLeftMargin(std::uint32_t a_value)
    {
        leftMargin = static_cast<std::uint16_t>(a_value);
        presentMask |= kLeftMarginPresent;
    }

    void SetRightMargin(std::uint32_t a_value)
    {
        rightMargin = static_cast<std::uint16_t>(a_value);
        presentMask |= kRightMarginPresent;
    }

    std::uint32_t  refCount;     // 00
    std::uint32_t* tabStops;     // 08
    std::uint16_t  blockIndent;  // 10
    std::int16_t   indent;       // 12
    std::int16_t   leading;      // 14
    std::uint16_t  leftMargin;   // 16
    std::uint16_t  rightMargin;  // 18
    std::uint16_t  presentMask;  // 1A
};
static_assert(offsetof(ParagraphFormat_1184870, presentMask) == 0x1A, "ParagraphFormat_1184870::presentMask offset");
static_assert(sizeof(ParagraphFormat_1184870) == 0x20, "ParagraphFormat_1184870 size");

class StyledText_1184870
{
public:
    void SetDefaultTextFormat(const TextFormat_1184870& a_format);            // callee at 0xe45180
    void SetDefaultParagraphFormat(const ParagraphFormat_1184870& a_format);  // callee at 0xe450a0
};

class DocView_1184870
{
public:
    void SetVAlignment(std::uint8_t a_value)
    {
        alignFlags = static_cast<std::uint8_t>((alignFlags & ~0x0Cu) | a_value);
    }

    void SetWordWrap();                                                                                   // callee at 0xe50300
    void SetTextFormat(const TextFormat_1184870& a_format, std::size_t a_start, std::size_t a_end);       // callee at 0xe50030
    void SetParagraphFormat(const ParagraphFormat_1184870& a_format, std::size_t a_start, std::size_t a_end);  // callee at 0xe4fe00

    std::uint8_t        unk00[0x10];    // 00
    StyledText_1184870* styledText;     // 10
    std::uint8_t        unk18[0x1AC];   // 18
    std::uint8_t        alignFlags;     // 1C4
    std::uint8_t        unk1C5;         // 1C5
    std::uint8_t        layoutFlags;    // 1C6
    std::uint8_t        unk1C7;         // 1C7
    std::uint8_t        stateFlags;     // 1C8
};
static_assert(offsetof(DocView_1184870, styledText) == 0x10, "DocView_1184870::styledText offset");
static_assert(offsetof(DocView_1184870, alignFlags) == 0x1C4, "DocView_1184870::alignFlags offset");
static_assert(offsetof(DocView_1184870, layoutFlags) == 0x1C6, "DocView_1184870::layoutFlags offset");
static_assert(offsetof(DocView_1184870, stateFlags) == 0x1C8, "DocView_1184870::stateFlags offset");

struct TextParams_1184870
{
    std::uint32_t  color;              // 00
    std::uint32_t  alignment;          // 04
    std::uint32_t  verticalAlignment;  // 08
    std::uint32_t  fontStyle;          // 0C
    float          fontSize;           // 10
    String_1184870 fontName;           // 18
    bool           underline;          // 20
    bool           multiline;          // 21
    bool           wordWrap;           // 22
    std::int32_t   leading;            // 24
    std::int32_t   indent;             // 28
    std::uint32_t  leftMargin;         // 2C
    std::uint32_t  rightMargin;        // 30
};
static_assert(offsetof(TextParams_1184870, fontName) == 0x18, "TextParams_1184870::fontName offset");
static_assert(offsetof(TextParams_1184870, rightMargin) == 0x30, "TextParams_1184870::rightMargin offset");
static_assert(sizeof(TextParams_1184870) == 0x38, "TextParams_1184870 size");

class DrawTextManager_1184870
{
public:
    std::uint64_t       unk00[4];  // 00
    MemoryHeap_1184870* heap;      // 20
};
static_assert(offsetof(DrawTextManager_1184870, heap) == 0x20, "DrawTextManager_1184870::heap offset");

void Function1184870(
    DrawTextManager_1184870*       a_self,
    DocView_1184870*               a_view,
    const TextParams_1184870&      a_params,
    const TextFormat_1184870*      a_textFormat,
    const ParagraphFormat_1184870* a_paragraphFormat);  // compared: 0x1184870

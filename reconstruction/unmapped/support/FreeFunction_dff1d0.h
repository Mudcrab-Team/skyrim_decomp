// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; merged repository headers named on the next line).
// Code origin: original reconstruction from the pinned image listing; the shape of the format follows CharacterSettingsdc8610 in thirdparty/scaleform/GASTextFormatProto_dc8610.h, the volatile counter thirdparty/scaleform/GRefCountNTSImpl.h.
// Functiondff1d0, Color_dff1d0, StringData_dff1d0, StringHeap_dff1d0 (Slot00 to Slot0B, Free), String_dff1d0, StringDH_dff1d0, Image_dff1d0, FontHandle_dff1d0, Ptr_dff1d0, IsSameObject_dff1d0, TextFormat_dff1d0, g_stringHeap_dff1d0, CompareNoCase_dff1d0, and all their members, constants and parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The heap that counted texts are given back to.
class StringHeap_dff1d0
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
    virtual void Free(void* a_block);  // 0C
};

extern StringHeap_dff1d0* g_stringHeap_dff1d0;  // data at 0x3275ae0

// The shared block of a counted text.
struct StringData_dff1d0
{
    // Gives one reference back; the last one frees the block.
    void Release()
    {
        // Several threads share texts, so the count changes atomically.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            g_stringHeap_dff1d0->Free(this);
        }
    }

    std::uint64_t size;      // 00
    long          refCount;  // 08
    char          text[4];   // 0C
};
static_assert(offsetof(StringData_dff1d0, text) == 0x0C, "StringData_dff1d0::text offset");

// A counted text; the two low bits of the pointer say which heap it comes from.
class String_dff1d0
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    ~String_dff1d0() { GetData()->Release(); }

    String_dff1d0& operator=(const String_dff1d0& a_other);  // callee at 0xcfd1f0
    std::size_t    GetLength() const;                        // in characters; callee at 0xcfeb40

    StringData_dff1d0* GetData() const { return reinterpret_cast<StringData_dff1d0*>(bits & ~kHeapTypeMask); }
    const char*        GetText() const { return GetData()->text; }

protected:
    String_dff1d0() {}

    std::uintptr_t bits;  // 00
};

// A counted text that remembers its heap.
class StringDH_dff1d0 : public String_dff1d0
{
public:
    explicit StringDH_dff1d0(void* a_heap);  // callee at 0xcfcc30

    // Makes this a copy of a text in the given heap.
    void CopyFrom(const String_dff1d0& a_other, void* a_heap);  // callee at 0xcfe3d0

    using String_dff1d0::operator=;

    void* GetHeap() const { return heap; }

private:
    void* heap;  // 08
};
static_assert(sizeof(StringDH_dff1d0) == 0x10, "StringDH_dff1d0 size");

// Compares two texts without regard to case.
int CompareNoCase_dff1d0(const char* a_left, const char* a_right);  // callee at 0xcfe2f0

// The description of an image that stands in a text.
class Image_dff1d0
{
public:
    void AddRef() { refCount = refCount + 1; }
    void Release();  // callee at 0xcf3270

    void*                 unk00;     // 00
    // volatile: the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps the counter of this family volatile, after CommonLibSSE-NG
    volatile std::int32_t refCount;  // 08
};

// A font that text formats share.
class FontHandle_dff1d0
{
public:
    void AddRef() { ++refCount; }
    void Release();  // callee at 0xd4fb80

    std::int32_t refCount;  // 00
};

// Holds one reference to its object.
template <class T>
class Ptr_dff1d0
{
public:
    Ptr_dff1d0() : object(nullptr) {}
    ~Ptr_dff1d0()
    {
        if (object) {
            object->Release();
        }
    }

    // Makes this the first reference to the object of another pointer.
    void CopyFrom(const Ptr_dff1d0& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        object = a_other.object;
    }

    // The new object is counted before the old one is given back.
    Ptr_dff1d0& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

private:
    T* object;  // 00
};

// Tells whether two formats share one object.
template <class T>
bool IsSameObject_dff1d0(const T* a_left, const T* a_right)
{
    return a_left == a_right;
}

// A color with its opacity in the top byte.
union Color_dff1d0
{
    struct Channels
    {
        std::uint8_t blue;   // 00
        std::uint8_t green;  // 01
        std::uint8_t red;    // 02
        std::uint8_t alpha;  // 03
    };

    explicit Color_dff1d0(std::uint32_t a_raw) : raw(a_raw) {}
    Color_dff1d0(const Color_dff1d0& a_other) : raw(a_other.raw) {}

    Color_dff1d0& operator=(const Color_dff1d0& a_other)
    {
        raw = a_other.raw;
        return *this;
    }

    bool operator==(Color_dff1d0 a_other) const { return raw == a_other.raw; }

    Channels      channels;
    std::uint32_t raw;
};

// How characters look; the mask says which parts are set.
class TextFormat_dff1d0
{
public:
    // Bits of presentMask.
    static constexpr std::uint16_t kColorSet = 0x0001;
    static constexpr std::uint16_t kLetterSpacingSet = 0x0002;
    static constexpr std::uint16_t kFontListSet = 0x0004;
    static constexpr std::uint16_t kFontSizeSet = 0x0008;
    static constexpr std::uint16_t kFirstFlagSet = 0x0010;
    static constexpr std::uint16_t kSecondFlagSet = 0x0020;
    static constexpr std::uint16_t kThirdFlagSet = 0x0040;
    static constexpr std::uint16_t kFourthFlagSet = 0x0080;
    static constexpr std::uint16_t kUrlSet = 0x0100;
    static constexpr std::uint16_t kImageSet = 0x0200;
    static constexpr std::uint16_t kAlphaSet = 0x0400;
    static constexpr std::uint16_t kFontHandleSet = 0x0800;

    // Bits of formatFlags.
    static constexpr std::uint8_t kFirstFlag = 0x01;
    static constexpr std::uint8_t kSecondFlag = 0x02;
    static constexpr std::uint8_t kThirdFlag = 0x04;
    static constexpr std::uint8_t kFourthFlag = 0x08;

    static constexpr std::uint32_t kOpaqueBlack = 0xFF000000;
    static constexpr float         kTwipsPerPoint = 20.0f;

    // An opaque black format with nothing set.
    explicit TextFormat_dff1d0(void* a_heap) :
        references(1), fontList(a_heap), url(a_heap), color(kOpaqueBlack), letterSpacing(0), fontSize(0), formatFlags(0), presentMask(0)
    {}

    // Makes this a new format with one reference and the parts of another one.
    void CopyFrom(const TextFormat_dff1d0& a_other)
    {
        references = 1;
        fontList.CopyFrom(a_other.fontList, a_other.fontList.GetHeap());
        url.CopyFrom(a_other.url, a_other.fontList.GetHeap());
        image.CopyFrom(a_other.image);
        fontHandle.CopyFrom(a_other.fontHandle);
        color = a_other.color;
        letterSpacing = a_other.letterSpacing;
        fontSize = a_other.fontSize;
        formatFlags = a_other.formatFlags;
        presentMask = a_other.presentMask;
    }

    bool IsColorSet() const { return (presentMask & kColorSet) != 0; }
    bool IsLetterSpacingSet() const { return (presentMask & kLetterSpacingSet) != 0; }
    bool IsFontListSet() const { return (presentMask & kFontListSet) != 0; }
    bool IsFontSizeSet() const { return (presentMask & kFontSizeSet) != 0; }
    bool IsFirstFlagSet() const { return (presentMask & kFirstFlagSet) != 0; }
    bool IsSecondFlagSet() const { return (presentMask & kSecondFlagSet) != 0; }
    bool IsThirdFlagSet() const { return (presentMask & kThirdFlagSet) != 0; }
    bool IsFourthFlagSet() const { return (presentMask & kFourthFlagSet) != 0; }
    bool IsUrlSet() const { return (presentMask & kUrlSet) != 0 && url.GetLength() != 0; }
    bool IsImageSet() const { return (presentMask & kImageSet) != 0; }
    bool IsAlphaSet() const { return (presentMask & kAlphaSet) != 0; }
    bool IsFontHandleSet() const { return (presentMask & kFontHandleSet) != 0; }

    bool HasFirstFlag() const { return (formatFlags & kFirstFlag) != 0; }
    bool HasSecondFlag() const { return (formatFlags & kSecondFlag) != 0; }
    bool HasThirdFlag() const { return (formatFlags & kThirdFlag) != 0; }
    bool HasFourthFlag() const { return (formatFlags & kFourthFlag) != 0; }

    Color_dff1d0  GetColor() const { return color; }
    std::uint8_t  GetAlpha() const { return color.channels.alpha; }
    float         GetLetterSpacing() const { return static_cast<float>(letterSpacing) / kTwipsPerPoint; }
    std::uint16_t GetFontSize() const { return fontSize; }

    const String_dff1d0& GetFontList() const;    // callee at 0xdfebb0
    FontHandle_dff1d0*   GetFontHandle() const;  // callee at 0xdfeb20
    Image_dff1d0*        GetImage() const;       // callee at 0xdfef80

    void SetFontList(const String_dff1d0& a_names);  // callee at 0xe00300

    // The first two flags choose the font, so a font found for the other state no longer fits.
    void SetFirstFlag(bool a_state)
    {
        if (IsFontHandleSet() && HasFirstFlag() != a_state) {
            ClearFontHandle();
        }
        if (a_state) {
            formatFlags |= kFirstFlag;
        } else {
            formatFlags &= ~kFirstFlag;
        }
        presentMask |= kFirstFlagSet;
    }

    void SetSecondFlag(bool a_state)
    {
        if (IsFontHandleSet() && HasSecondFlag() != a_state) {
            ClearFontHandle();
        }
        if (a_state) {
            formatFlags |= kSecondFlag;
        } else {
            formatFlags &= ~kSecondFlag;
        }
        presentMask |= kSecondFlagSet;
    }

    void SetThirdFlag(bool a_state)
    {
        if (a_state) {
            formatFlags |= kThirdFlag;
        } else {
            formatFlags &= ~kThirdFlag;
        }
        presentMask |= kThirdFlagSet;
    }

    void SetFourthFlag(bool a_state)
    {
        if (a_state) {
            formatFlags |= kFourthFlag;
        } else {
            formatFlags &= ~kFourthFlag;
        }
        presentMask |= kFourthFlagSet;
    }

    void SetColor(const Color_dff1d0& a_color)
    {
        color = a_color;
        presentMask |= kColorSet;
    }

    void SetAlpha(std::uint8_t a_alpha)
    {
        color.raw = (color.raw & ~kOpaqueBlack) | (static_cast<std::uint32_t>(a_alpha) << 24);
        presentMask |= kAlphaSet;
    }

    void SetLetterSpacing(std::int16_t a_spacing)
    {
        letterSpacing = a_spacing;
        presentMask |= kLetterSpacingSet;
    }

    void SetFontSize(std::uint16_t a_size)
    {
        fontSize = a_size;
        presentMask |= kFontSizeSet;
    }

    void SetFontHandle(FontHandle_dff1d0* a_font)
    {
        fontHandle = a_font;
        presentMask |= kFontHandleSet;
    }

    void SetUrl(const String_dff1d0& a_url)
    {
        url = a_url;
        presentMask |= kUrlSet;
    }

    void SetImage(Image_dff1d0* a_image)
    {
        image = a_image;
        presentMask |= kImageSet;
    }

    void ClearFontHandle()
    {
        fontHandle = nullptr;
        presentMask &= ~kFontHandleSet;
    }

    std::uint32_t                 references;     // 00
    StringDH_dff1d0               fontList;       // 08
    StringDH_dff1d0               url;            // 18
    Ptr_dff1d0<Image_dff1d0>      image;          // 28
    Ptr_dff1d0<FontHandle_dff1d0> fontHandle;     // 30
    Color_dff1d0                  color;          // 38
    std::int16_t                  letterSpacing;  // 3C, in twips
    std::uint16_t                 fontSize;       // 3E, in twips
    std::uint8_t                  formatFlags;    // 40
    std::uint16_t                 presentMask;    // 42
};
static_assert(offsetof(TextFormat_dff1d0, fontHandle) == 0x30, "TextFormat_dff1d0::fontHandle offset");
static_assert(offsetof(TextFormat_dff1d0, presentMask) == 0x42, "TextFormat_dff1d0::presentMask offset");
static_assert(sizeof(TextFormat_dff1d0) == 0x48, "TextFormat_dff1d0 size");

// Fills a_result, which holds nothing yet, with the parts that both formats set to the same value.
TextFormat_dff1d0* Functiondff1d0(const TextFormat_dff1d0* a_self, TextFormat_dff1d0* a_result, const TextFormat_dff1d0& a_other);  // compared: 0xdff1d0

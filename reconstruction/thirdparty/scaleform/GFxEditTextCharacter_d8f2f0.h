// Source exposure: mixed (a name of the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout of the text format follows the merged thirdparty/scaleform/TextFormat_dff030.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GFxEditTextCharacter::HandleLinkEvent, LinkEvent, kPress, kRelease, kEnter, kLeave, document, links: GUESS(low)
// GStringDH: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// fontList, url, image, fontHandle, color, letterSpacing, fontSize, formatFlags, presentMask, kBlack: GUESS(low) STANDIN; as in the merged TextFormat_dff030.h and GFxDrawTextManager_1181d70.h
// TextStyle, StyleMap, StyleSheet, GetStyle, StyledText, ClearFormat, Insert, DocView, SetTextFormat: GUESS(low) STANDIN
// TextRange, GetEnd, Overlaps, LinkZone, LinkZones, MouseState, MouseStates, Hold, holds, LinkState, MouseStateAccess: GUESS(low)
// g_linkName1a2b3c8, g_linkName1a305e8, g_activeLinkName1a305f0, g_hoverLinkName1a30600: GUESS(low); texts in the image, used by their address only
// unk names, all parameters and locals: GUESS(low)
// Adapted bodies: none
// TextFormat: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Merge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"

// The names of the styles that a style sheet can give to links.
extern const char g_linkName1a2b3c8[];        // 0x1a2b3c8
extern const char g_linkName1a305e8[];        // 0x1a305e8
extern const char g_activeLinkName1a305f0[];  // 0x1a305f0
extern const char g_hoverLinkName1a30600[];   // 0x1a30600

// A string that remembers its heap.
class GStringDH : public GString
{
public:
    explicit GStringDH(GMemoryHeap* a_heap);  // an empty text; callee at 0xcfcc30

    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

// How characters look; the mask says which parts are set.
class TextFormat
{
public:
    static constexpr std::uint32_t kBlack = 0xFF000000;

    // Black text with no part set.
    explicit TextFormat(GMemoryHeap* a_heap) :
        refCount(1), fontList(a_heap), url(a_heap), image(nullptr), fontHandle(nullptr), color(kBlack), letterSpacing(0), fontSize(0), formatFlags(0), presentMask(0)
    {
    }
    TextFormat(const TextFormat& a_source);
    ~TextFormat();                                   // callee at 0xd403b0
    TextFormat& operator=(const TextFormat& a_source);  // callee at 0xd8e400

    // The parts that either format sets; where both set one, the other format's is taken.
    TextFormat Merge(const TextFormat& a_other) const;  // callee at 0xdffb60

    std::uint32_t refCount;       // 00
    GStringDH     fontList;       // 08
    GStringDH     url;            // 18
    void*         image;          // 28
    void*         fontHandle;     // 30
    std::uint32_t color;          // 38
    std::uint16_t letterSpacing;  // 3C
    std::uint16_t fontSize;       // 3E
    std::uint8_t  formatFlags;    // 40
    std::uint16_t presentMask;    // 42
};
static_assert(sizeof(TextFormat) == 0x48, "TextFormat size");

// One entry of a style sheet. Partial view.
struct TextStyle
{
    TextFormat format;  // 00
};

// The styles of a sheet by kind and name.
class StyleMap
{
public:
    const TextStyle* GetStyle(std::int32_t a_kind, const char* a_name, std::size_t a_length = static_cast<std::size_t>(-1)) const;  // callee at 0xe35360
};

// Partial view.
class StyleSheet
{
public:
    std::uint64_t unk00[13];  // 00
    StyleMap      styles;     // 68
};
static_assert(offsetof(StyleSheet, styles) == 0x68, "StyleSheet::styles offset");

// A stretch of text.
struct TextRange
{
    std::int64_t GetEnd() const { return start + length; }
    bool         Overlaps(const TextRange& a_other) const { return a_other.GetEnd() > start && GetEnd() > a_other.start; }

    std::int64_t start;   // 00
    std::int64_t length;  // 08
};

// Text with its formats.
class StyledText
{
public:
    void ClearFormat(std::size_t a_start, std::size_t a_length);                                                              // callee at 0xe44000
    void Insert(const StyledText& a_text, std::size_t a_start, std::size_t a_length = static_cast<std::size_t>(-1));  // callee at 0xe43140
};

// The document of a text field. Partial view.
class DocView
{
public:
    void ClearFormat(std::size_t a_start, std::size_t a_end) { styledText->ClearFormat(a_start, a_end >= a_start ? a_end - a_start : 0); }
    void SetTextFormat(const TextFormat& a_format, std::size_t a_start, std::size_t a_end);  // callee at 0xe50030

    std::uint64_t unk00[2];    // 00
    StyledText*   styledText;  // 10
};

// A link in the text, and how many mice press it or are over it.
struct LinkZone
{
    TextRange     range;      // 00
    StyledText*   savedText;  // 10, the text without the style of the link
    std::uint32_t pressed;    // 18
    std::uint32_t hovered;    // 1C
};
static_assert(sizeof(LinkZone) == 0x20, "LinkZone size");

struct LinkZones
{
    LinkZone& operator[](std::size_t a_index) { return data[a_index]; }

    LinkZone*   data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

// What one mouse does with the links.
struct MouseState
{
    // Ways in which a mouse can hold a link.
    enum Hold
    {
        kHover = 0,
        kPressed = 1
    };

    std::uint32_t zone;      // 00, the number of the link from 1 on, or 0
    bool          holds[2];  // 04, by Hold
};
static_assert(sizeof(MouseState) == 0x08, "MouseState size");

// The states of all mice.
struct MouseStates
{
    MouseState& operator[](std::size_t a_index) { return data[a_index]; }

    MouseState data[4];  // 00
};

// What a text field with links keeps.
struct LinkState
{
    StyleSheet* styleSheet;  // 00
    LinkZones   zones;       // 08
    MouseStates mice;        // 20
};
static_assert(offsetof(LinkState, mice) == 0x20, "LinkState::mice offset");

// A text field that the user can edit. Partial view.
class GFxEditTextCharacter
{
public:
    enum LinkEvent : std::int32_t
    {
        kPress = 0,
        kRelease = 1,
        kEnter = 2,
        kLeave = 3
    };

    // A mouse does something at a place in the text; the link there changes its look.
    void HandleLinkEvent(LinkEvent a_event, std::uint32_t a_mouse, const TextRange& a_range);  // compared: 0xd8f2f0

    std::uint64_t unk000[0x23];  // 000
    DocView*      document;      // 118
    std::uint64_t unk120[0xA];   // 120
    LinkState*    links;         // 170
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");
static_assert(offsetof(GFxEditTextCharacter, links) == 0x170, "GFxEditTextCharacter::links offset");

// Looks up what one mouse does, always in the current link state of the field.
class MouseStateAccess
{
public:
    MouseStateAccess(const GFxEditTextCharacter& a_field, const std::uint32_t& a_mouse) : field(a_field), mouse(a_mouse) {}

    MouseState* operator->() const { return &field.links->mice[mouse]; }

private:
    const GFxEditTextCharacter& field;
    const std::uint32_t&        mouse;
};

// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// RectFdb0a70, StringNodedb0a70, StringRefdb0a70, Stringdb0a70, StringManagerdb0a70, GlobalContextdb0a70, StringContextdb0a70, Valuedb0a70, StageMovieRootdb0a70, StageCtorInterfacedb0a70: GUESS(low) STANDIN
// left, top, right, bottom, chars, lowercase, refCount, ResolveLowercase, ReleaseNode, node, Compare, CreateStringNode, CreateString, builtins, stringManager, globalContext, version, type, intValue, stringNode, DropRefs, SetInt, SetString, GetViewScaleMode, GetViewAlignment, visibleFrameRect, movieRoot, GetMemberBase, GetMember, NameMatchesBuiltin, kTwipsPerPixel, kBuiltin7E, kBuiltin7F, kInteger, kString, unk000, unk08, unk00: GUESS(low)
// g_scaleModeKey, g_alignKey, g_scaleMode0, g_scaleMode1, g_scaleMode2, g_scaleMode3, g_align1, g_align2, g_align3, g_align4, g_align5, g_align6, g_align7, g_align8, g_emptyText: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot29: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

constexpr float kTwipsPerPixel = 20.0f;

extern const char g_scaleModeKey[];
extern const char g_alignKey[];
extern const char g_scaleMode0[];
extern const char g_scaleMode1[];
extern const char g_scaleMode2[];
extern const char g_scaleMode3[];
extern const char g_align1[];
extern const char g_align2[];
extern const char g_align3[];
extern const char g_align4[];
extern const char g_align5[];
extern const char g_align6[];
extern const char g_align7[];
extern const char g_align8[];
extern const char g_emptyText[];

struct RectFdb0a70
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C

    float Width() const { return right - left; }
    float Height() const { return bottom - top; }
};
static_assert(sizeof(RectFdb0a70) == 0x10, "RectFdb0a70 size");

struct StringNodedb0a70
{
    void ResolveLowercase();  // callee at 0xd0aa20
    void ReleaseNode();       // callee at 0xd0a7e0

    const char*       chars;      // 00
    StringNodedb0a70* lowercase;  // 08
    std::uint32_t     refCount;   // 10
};

struct StringRefdb0a70
{
    StringNodedb0a70* node;  // 00
};

struct Stringdb0a70
{
    explicit Stringdb0a70(StringNodedb0a70* a_node) :
        node(a_node)
    {
        ++node->refCount;
    }

    ~Stringdb0a70()
    {
        if (--node->refCount == 0) {
            node->ReleaseNode();
        }
    }

    bool Compare(const StringRefdb0a70& a_other, std::uint8_t a_version) const
    {
        if (a_version > 6) {
            return node == a_other.node;
        }
        if (node->lowercase == nullptr) {
            node->ResolveLowercase();
        }
        if (a_other.node->lowercase == nullptr) {
            a_other.node->ResolveLowercase();
        }
        return node->lowercase == a_other.node->lowercase;
    }

    StringNodedb0a70* node;  // 00
};

struct StringManagerdb0a70
{
    StringNodedb0a70* CreateStringNode(const char* a_text, std::size_t a_length, std::uint32_t a_flags);  // callee at 0xd09b20

    Stringdb0a70 CreateString(const char* a_text, std::size_t a_length)
    {
        return Stringdb0a70(CreateStringNode(a_text, a_length, 0));
    }

    Stringdb0a70 CreateString(const char* a_text)
    {
        return CreateString(a_text, std::strlen(a_text));
    }
};

struct GlobalContextdb0a70
{
    static constexpr std::size_t kBuiltin7E = 0x7E;
    static constexpr std::size_t kBuiltin7F = 0x7F;

    std::uint8_t         unk000[0x10];   // 000
    StringRefdb0a70      builtins[0x9D]; // 010
    StringManagerdb0a70* stringManager;  // 4F8
};
static_assert(offsetof(GlobalContextdb0a70, builtins) + GlobalContextdb0a70::kBuiltin7E * sizeof(StringRefdb0a70) == 0x400, "builtin 7E offset");
static_assert(offsetof(GlobalContextdb0a70, stringManager) == 0x4F8, "stringManager offset");

struct StringContextdb0a70
{
    GlobalContextdb0a70* globalContext;  // 00
    std::uint8_t         version;        // 08

    Stringdb0a70 CreateString(const char* a_text, std::size_t a_length) const
    {
        return globalContext->stringManager->CreateString(a_text, a_length);
    }

    Stringdb0a70 CreateString(const char* a_text) const
    {
        return globalContext->stringManager->CreateString(a_text);
    }
};

struct Valuedb0a70
{
    static constexpr std::uint8_t kInteger = 4;
    static constexpr std::uint8_t kString  = 5;

    void DropRefs();  // callee at 0xd0cd70

    void SetInt(std::int32_t a_value)
    {
        if (type >= kString) {
            DropRefs();
        }
        type = kInteger;
        intValue = a_value;
    }

    void SetString(const Stringdb0a70& a_value)
    {
        if (type >= kString) {
            DropRefs();
        }
        type = kString;
        stringNode = a_value.node;
        ++stringNode->refCount;
    }

    std::uint8_t type;  // 00
    union
    {
        std::int32_t      intValue;    // 08
        StringNodedb0a70* stringNode;  // 08
    };
};

class StageMovieRootdb0a70
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot10();
    virtual void         Slot11();
    virtual void         Slot12();
    virtual void         Slot13();
    virtual void         Slot14();
    virtual void         Slot15();
    virtual void         Slot16();
    virtual void         Slot17();
    virtual void         Slot18();
    virtual void         Slot19();
    virtual void         Slot20();
    virtual void         Slot21();
    virtual void         Slot22();
    virtual void         Slot23();
    virtual void         Slot24();
    virtual void         Slot25();
    virtual void         Slot26();
    virtual void         Slot27();
    virtual std::int32_t GetViewScaleMode();  // +0xE0
    virtual void         Slot29();
    virtual std::int32_t GetViewAlignment();  // +0xF0

    std::uint8_t unk08[0xC0];       // 08
    RectFdb0a70  visibleFrameRect;  // C8
};
static_assert(offsetof(StageMovieRootdb0a70, visibleFrameRect) == 0xC8, "visibleFrameRect offset");

class StageCtorInterfacedb0a70
{
public:
    bool GetMemberBase(StringContextdb0a70* a_context, const StringRefdb0a70& a_name, Valuedb0a70* a_value);  // callee at 0xd12990
    bool GetMember(StringContextdb0a70* a_context, const StringRefdb0a70& a_name, Valuedb0a70* a_value);      // compared: 0xdb0a70

    std::uint8_t          unk00[0x50];  // 00
    StageMovieRootdb0a70* movieRoot;    // 50
};
static_assert(offsetof(StageCtorInterfacedb0a70, movieRoot) == 0x50, "movieRoot offset");

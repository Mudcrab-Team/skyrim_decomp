// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; two sibling bodies named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, Effect::effectItem, Effect::baseEffect, Effect::cost, Effect::conditions, EffectItem, EffectItem::magnitude, EffectItem::area, EffectItem::duration: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting, EffectSetting::magicItemDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there an alias of BSStringT
// BSString::~BSString, BSString::Set, BSString::operator=, BSString::data, BSString::length, BSString::capacity, Effect::Function148b40, Effect::unk0C, Effect::unk1C, EffectSetting::unk000, DescriptionTags148b40, DescriptionTags148b40::replacement, DescriptionTags148b40::effect, DescriptionTags148b40::tagStart, DescriptionTags148b40::tagEnd, ExpandTags148e40, text, tags: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:22045 resembles BSString::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bcb230.cpp:103 resembles BSString::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>

class BSString
{
public:
    BSString() : data(nullptr), length(0), capacity(0) {}
    ~BSString();  // callee at 0x10d6a0, not compared here

    // Copies the text in; callee at 0x10d710.
    bool Set(const char* text, std::uint32_t maxLength);

    BSString& operator=(const char* text)
    {
        Set(text, 0);
        return *this;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class EffectSetting
{
public:
    std::uint8_t  unk000[0x180];         // 000
    BSFixedString magicItemDescription;  // 180
};
static_assert(offsetof(EffectSetting, magicItemDescription) == 0x180, "EffectSetting::magicItemDescription offset");

struct EffectItem
{
    float         magnitude;  // 0
    std::uint32_t area;       // 4
    std::uint32_t duration;   // 8
};

class Effect
{
public:
    // Writes the effect's description with its tags filled in; the two texts go around each filled-in value.
    void Function148b40(BSString* text, const char* tagStart, const char* tagEnd);  // compared: 0x148b40

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    void*          conditions;  // 20
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");

// What the tag expansion needs: the effect that supplies the values and the texts around each value.
struct DescriptionTags148b40
{
    BSString    replacement;  // 00
    Effect*     effect;       // 10
    const char* tagStart;     // 18
    const char* tagEnd;       // 20
};
static_assert(sizeof(DescriptionTags148b40) == 0x28, "DescriptionTags148b40 size");

// Replaces the bracketed tags of a text; callee at 0x148e40, declared only.
void ExpandTags148e40(BSString* text, DescriptionTags148b40* tags);

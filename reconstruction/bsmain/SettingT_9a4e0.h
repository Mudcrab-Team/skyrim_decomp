// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers; a sibling body reported by the origin check).
// Code origin: original reconstruction from the pinned image listing; the collection, its getter and the scoped memory context are those of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/generated/global_object_initializers_o2_od_variant.cpp:241 resembles SettingT::~SettingT (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Setting, SettingT, INISettingCollection, INIPrefSettingCollection: EXE_RTTI
// Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/S/Setting.h
// Setting::Setting, Setting::Unk_01, SettingT::SettingT, SettingT::~SettingT, a_name, a_value, context: GUESS(low)
// g_defaultValue_18a6e48, g_settingName_1909af8: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "../bscore/AutoMemContext.h"
#include "../bsscript/ConsoleFunctions_372510.h"

// A named value that a settings collection can list. The included headers only declare the name of this class.
class Setting
{
public:
    Setting(const char* a_name, float a_value) : name(a_name)
    {
        data.f = a_value;
    }

    virtual ~Setting();           // 00, callee at 0xfc2320, declared only
    virtual bool Unk_01() const;  // 01

    // 08
    union
    {
        bool        b;
        float       f;
        const char* s;
    } data;
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// A setting that belongs to a collection.
template <class Collection>
class SettingT : public Setting
{
};

// Lists itself in the collection of the preferences file for as long as it lives.
template <>
class SettingT<INIPrefSettingCollection> : public Setting
{
public:
    SettingT(const char* a_name, float a_value) : Setting(a_name, a_value)
    {
        AutoMemContext context(kSettingsMemoryContext);
        CreateINIPrefSettingCollection()->InsertSetting(this);
    }

    ~SettingT() override
    {
        CreateINIPrefSettingCollection()->RemoveSetting(this);
    }
};

// The default value, read from the image's constant data.
extern const float g_defaultValue_18a6e48;

// The name of the setting; its text stays in the image.
extern const char g_settingName_1909af8[];

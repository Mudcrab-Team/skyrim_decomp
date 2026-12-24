// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and layouts; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDMeter, HUDObject: EXE_RTTI
// HUDMeter::setPctName, HUDMeter::setBlinkingName, HUDMeter::fadeOutName, HUDMeter::fillPct, HUDObject::view, HUDObject::root, GFxValue::ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease, GFxMovieView, GFxValue::ChangeType, GFxValue::SetNumber, GFxValue::SetBoolean, GFxValue::IsDisplayObject, GFxValue::kTypeMask, GFxValue::kBoolean, GFxValue::kDisplayObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDMeter::UpdateFill, HUDMeter::GetPercent, HUDMeter::kFullPercent, GFxValue::CallMethod, GFxValue::IsManaged, GFxValue::kManagedBit: GUESS(low)
// The merged HUDMeter of HUDMeter_937ba0.h declares neither the slot this function calls nor any call on a script value.
// Adapted bodies: none known. The origin check reports GFxValue::SetBoolean and BSFixedString::c_str as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:758 and include/RE/B/BSFixedString.h:123 (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:198 resembles GFxValue::IsManaged (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:61 resembles GFxValue::IsDisplayObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
        bool Invoke(void* a_object, GFxValue* a_result, const char* a_method, const GFxValue* a_args, std::uint64_t a_argCount, bool a_displayObject);  // callee at 0xcf6160
    };

    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kBoolean = 2;
    static constexpr std::uint32_t kDisplayObject = 8;

    GFxValue();   // callee at 0x575550
    ~GFxValue();  // callee at 0x575960

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // Gives back a managed object before the value takes another type.
    void ChangeType(std::uint32_t a_type)
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
            objectInterface = nullptr;
        }
        type = a_type;
    }

    void SetNumber(double a_number);  // callee at 0x909030

    void SetBoolean(bool a_boolean)
    {
        ChangeType(kBoolean);
        value.boolean = a_boolean;
    }

    bool CallMethod(const char* a_method, const GFxValue* a_args, std::uint64_t a_argCount)
    {
        return objectInterface->Invoke(value.object, nullptr, a_method, a_args, a_argCount, IsDisplayObject());
    }

    union Value
    {
        double number;
        bool   boolean;
        void*  object;
    };

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    Value            value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class BSFixedString
{
public:
    bool        empty() const { return data == nullptr; }
    const char* c_str() const { return data; }

    const char* data;  // 00
};

class HUDObject
{
public:
    virtual ~HUDObject();   // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04

    GFxMovieView* view;  // 08
    GFxValue      root;  // 10
};
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");

class HUDMeter : public HUDObject
{
public:
    static constexpr float kFullPercent = 100.0f;

    virtual float GetPercent();  // 05

    void UpdateFill(bool a_force);  // compared: 0x937c30

    BSFixedString setPctName;       // 28
    BSFixedString setBlinkingName;  // 30
    BSFixedString fadeOutName;      // 38
    float         fillPct;          // 40
};
static_assert(offsetof(HUDMeter, fillPct) == 0x40, "fillPct offset");
static_assert(sizeof(HUDMeter) == 0x48, "HUDMeter size");

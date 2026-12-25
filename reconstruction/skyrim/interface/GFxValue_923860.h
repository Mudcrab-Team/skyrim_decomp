// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_c_f4.cpp:25 (similar body: GFxValue::~GFxValue, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 (similar body: GFxValue::IsManagedValue, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:61 (similar body: GFxValue::IsDisplayObject, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:754 (similar body: GFxValue::GetMember, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_c_f4.cpp:34 (similar body: GFxValue::SetMember, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// GFxValue, ValueType, kUndefined, kNumber, kString, kDisplayObject, kManagedBit, kTypeMask, ObjectInterface, GetMember, a_data, a_name, a_value, SetMember, ObjectRelease, _objectInterface, _type, _value, number, a_string, string, IsManagedValue, IsDisplayObject, ValueUnion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_text18eecd4, g_text196f660, g_text1973a30, a_isDisplayObject, a_number, object: GUESS(low)
// Resemblance: GFxValue::GFxValue, GFxValue::GetMember and GFxValue::SetMember are similar to src/RE/G/GFxValue.cpp:476, src/RE/G/GFxValue.cpp:494, src/RE/G/GFxValue.cpp:818 and src/RE/G/GFxValue.cpp:824 (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); found by the origin check after drafting, not opened, nothing adapted
#pragma once

#include <cstddef>
#include <cstdint>

// The member names that the crafting menus read and write.
extern const char g_text18eecd4[];  // 0x18eecd4
extern const char g_text196f660[];  // 0x196f660
extern const char g_text1973a30[];  // 0x1973a30

// A value shared with the interface's scripts. Only what the crafting menus need of it is declared.
class GFxValue
{
public:
    enum ValueType : std::uint32_t
    {
        kUndefined = 0,
        kNumber = 3,
        kString = 4,
        kDisplayObject = 8,

        kManagedBit = 1 << 6,
        kTypeMask = 0x8F
    };

    class ObjectInterface
    {
    public:
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_value, bool a_isDisplayObject);        // callee at 0xcf5a40
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDisplayObject);  // callee at 0xcf8350
        void ObjectRelease(GFxValue* a_value, void* a_data);                                                // callee at 0xcf6890
    };

    GFxValue() : _objectInterface(nullptr), _type(kUndefined) {}
    explicit GFxValue(double a_number) : _objectInterface(nullptr), _type(kNumber) { _value.number = a_number; }
    explicit GFxValue(const char* a_string) : _objectInterface(nullptr), _type(kString) { _value.string = a_string; }

    ~GFxValue()
    {
        if (IsManagedValue()) {
            _objectInterface->ObjectRelease(this, _value.object);
        }
    }

    // The interface counts the users of the value's object.
    bool IsManagedValue() const { return (_type & kManagedBit) != 0; }
    bool IsDisplayObject() const { return (_type & kTypeMask) == kDisplayObject; }

    bool GetMember(const char* a_name, GFxValue* a_value) const
    {
        return _objectInterface->GetMember(_value.object, a_name, a_value, IsDisplayObject());
    }

    bool SetMember(const char* a_name, const GFxValue& a_value)
    {
        return _objectInterface->SetMember(_value.object, a_name, a_value, IsDisplayObject());
    }

    union ValueUnion
    {
        double      number;
        const char* string;
        void*       object;
    };

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
static_assert(offsetof(GFxValue, _value) == 0x10, "GFxValue value offset");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxMovieView_117a9d0, InvokeNoReturn_d00380, InvokeWithText, ScriptValue_117a9d0, ValueInterface_117a9d0: GUESS(low) STANDIN
// ValueSource_117a9d0, Slot00, AcquireArguments, AddRef_cf6830, Release_cf6890, IsManaged, g_str_1a28420: GUESS(low) STANDIN
// kManagedBit, kString, objectInterface, type, unk0C, value: GUESS(low)
#pragma once

#include <cstdint>

struct ScriptValue_117a9d0;

struct ValueInterface_117a9d0
{
    void AddRef_cf6830(ScriptValue_117a9d0* owner, void* object);
    void Release_cf6890(ScriptValue_117a9d0* owner, void* object);
};

// A script value; a managed one holds a reference that its interface gives back.
struct ScriptValue_117a9d0
{
    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kString = 4;

    explicit ScriptValue_117a9d0(const char* text) :
        objectInterface(nullptr),
        type(kString),
        value(const_cast<char*>(text))
    {}

    ~ScriptValue_117a9d0()
    {
        if (IsManaged()) {
            objectInterface->Release_cf6890(this, value);
            objectInterface = nullptr;
        }
    }

    ScriptValue_117a9d0& operator=(const ScriptValue_117a9d0& other)
    {
        if (this != &other) {
            if (IsManaged()) {
                objectInterface->Release_cf6890(this, value);
                objectInterface = nullptr;
            }
            type = other.type;
            value = other.value;
            if (other.IsManaged()) {
                objectInterface = other.objectInterface;
                objectInterface->AddRef_cf6830(this, value);
            }
        }
        return *this;
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }

    ValueInterface_117a9d0* objectInterface;  // 00
    std::uint32_t type;                       // 08
    std::uint32_t unk0C;                      // 0C
    void* value;                              // 10
};
static_assert(sizeof(ScriptValue_117a9d0) == 0x18, "ScriptValue_117a9d0 size");

// Fills in an argument list and gives back how many entries it holds.
struct ValueSource_117a9d0
{
    virtual void Slot00();                                                   // 00
    virtual std::uint32_t AcquireArguments(ScriptValue_117a9d0** arguments);  // 01
};

extern const char g_str_1a28420[];

struct GFxMovieView_117a9d0
{
    void InvokeNoReturn_d00380(const char* method, const ScriptValue_117a9d0* arguments, std::uint32_t count);
    void InvokeWithText(const char* text, ValueSource_117a9d0* source);  // compared: 0x117a9d0
};

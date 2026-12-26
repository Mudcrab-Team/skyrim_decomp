// Source exposure: mixed (community declarations; sibling sources through the origin check; the pinned image listing).
// Code origin: adapted from its merged twin 0x97d860 (unmapped/support/StatsMenu_97d860); offsets, callees and types from the pinned image listing.
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:485 resembles GFxValue::GFxValue (found by the origin check after the unit was written; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196 resembles GFxValue::GFxValue (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_a_f4.cpp:592 resembles GFxValue::~GFxValue (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_a_f4.cpp:589 resembles GFxValue::IsManaged (found by the origin check after the unit was written; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 resembles FxDelegateArgs::operator[] (found by the origin check after the unit was written; MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateArgs, handler, movie, args, FxResponseArgsBase, FxResponseArgsBase::GetValues, FxResponseArgs, FxResponseArgs::Add, values, size, GFxValue, GFxValue::ObjectInterface, GetNumber, ObjectAddRef, ObjectRelease, IsManaged, objectInterface, type, value, number, boolean, object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, TESQuest, TESQuest::IsActive, TESQuest::currentInstanceID, FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FxDelegateArgs::Respond117a8a0, TESQuest::Function3d0740, TESForm::LookupByID1e5860, a_active, Function9a2760, responseID, unk0C, unk08, unk1B, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A value passed between the game and an interface movie.
class GFxValue
{
public:
    enum ValueType : std::uint32_t
    {
        kBoolean = 2
    };

    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_value, void* a_object);   // compared callee: 0xcf6830
        void ObjectRelease(GFxValue* a_value, void* a_object);  // compared callee: 0xcf6890
    };

    union ValueUnion
    {
        double number;
        bool   boolean;
        void*  object;
    };

    GFxValue();  // callee at 0x575550
    explicit GFxValue(bool a_value) : objectInterface(nullptr), type(kBoolean) { value.boolean = a_value; }
    ~GFxValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
        }
    }

    GFxValue& operator=(const GFxValue& a_rhs)
    {
        if (this != &a_rhs) {
            if (IsManaged()) {
                objectInterface->ObjectRelease(this, value.object);
                objectInterface = nullptr;
            }
            type = a_rhs.type;
            value = a_rhs.value;
            if (IsManaged()) {
                objectInterface = a_rhs.objectInterface;
                objectInterface->ObjectAddRef(this, value.object);
            }
        }
        return *this;
    }

    // Whether the value holds a counted reference to something in the movie.
    bool   IsManaged() const { return ((type >> 6) & 1) != 0; }
    double GetNumber() const { return value.number; }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    ValueUnion       value;            // 10
};
static_assert(offsetof(GFxValue, value) == 0x10, "GFxValue::value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase();                             // 00
    virtual std::uint32_t GetValues(GFxValue** a_values) = 0;  // 01
};

inline FxResponseArgsBase::~FxResponseArgsBase() = default;

// The arguments of an answer to the movie; the first value is kept for the id of the call that is answered.
template <std::uint32_t N>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    FxResponseArgs() : size(1) {}

    std::uint32_t GetValues(GFxValue** a_values) override;  // 01

    void Add(const GFxValue& a_value)
    {
        if (size <= N) {
            values[size++] = a_value;
        }
    }

    GFxValue      values[N + 1];  // 08
    std::uint32_t size;           // 38
};
static_assert(offsetof(FxResponseArgs<1>, values) == 0x08, "FxResponseArgs::values offset");
static_assert(offsetof(FxResponseArgs<1>, size) == 0x38, "FxResponseArgs::size offset");

// One call from the movie to the game.
class FxDelegateArgs
{
public:
    const GFxValue& operator[](std::uint32_t a_index) const { return args[a_index]; }

    void Respond117a8a0(FxResponseArgsBase& a_response) const;  // compared callee: 0x117a8a0

    GFxValue        responseID;  // 00
    void*           handler;     // 18
    void*           movie;       // 20
    const GFxValue* args;        // 28
};
static_assert(offsetof(FxDelegateArgs, args) == 0x28, "FxDelegateArgs::args offset");

enum class FormType : std::uint8_t
{
    Quest = 0x4D
};

class TESForm
{
public:
    static TESForm* LookupByID1e5860(std::uint32_t a_formID);  // compared callee: 0x1e5860

    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESQuest : public TESForm
{
public:
    bool IsActive() const;                 // compared callee: 0x3d0720
    void Function3d0740(bool a_active);    // compared callee: 0x3d0740

    std::uint8_t  unk20[0x30];        // 20
    std::uint32_t currentInstanceID;  // 50
};
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest::currentInstanceID offset");

void Function9a2760(const FxDelegateArgs& a_args);  // compared: 0x9a2760

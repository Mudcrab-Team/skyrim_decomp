// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, GASString, GASStringManager, GASEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via thirdparty/scaleform/GASValue.h
// Functiondcd230, *_dcd230, DropRefs, g_true1836cb8, members and parameters: GUESS(low) STANDIN
#pragma once

// The C runtime is declared without the import attribute: the target calls atof and strncmp through their import thunks.
#define _ACRTIMP

#include "thirdparty/scaleform/GASValue.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

extern const char g_true1836cb8[];  // the text of a true boolean, at 0x1836cb8

// A script value as the loader builds it.
class Value_dcd230
{
public:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kNull = 1;
    static constexpr std::uint8_t kBoolean = 2;
    static constexpr std::uint8_t kNumber = 3;
    static constexpr std::uint8_t kString = 5;  // the first type that holds a reference

    Value_dcd230() : type(kUndefined) {}
    ~Value_dcd230();  // callee at 0xd0be30

    void DropRefs();  // callee at 0xd0cd70

    void SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }

    void SetNull()
    {
        DropRefs();
        type = kNull;
    }

    void SetBoolean(bool a_value)
    {
        DropRefs();
        type = kBoolean;
        booleanValue = a_value;
    }

    void SetNumber(double a_value)
    {
        if (type >= kString) {
            DropRefs();
        }
        type = kNumber;
        numberValue = a_value;
    }

    void SetString(const GASString& a_value)
    {
        if (type >= kString) {
            DropRefs();
        }
        type = kString;
        stringNode = a_value.node;
        stringNode->AddRef();
    }

    std::uint8_t type;  // 00
    union
    {
        bool           booleanValue;  // 08
        double         numberValue;   // 08
        GASStringNode* stringNode;    // 08
    };
    void*        localFrame;     // 10
    std::uint8_t functionFlags;  // 18
};
static_assert(sizeof(Value_dcd230) == 0x20, "Value_dcd230 size");

struct MemberFlags_dcd230
{
    explicit MemberFlags_dcd230(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};

class MemberSetter_dcd230
{
public:
    virtual ~MemberSetter_dcd230();                                                                                                        // 00
    virtual void Slot01_dcd230();                                                                                                          // 01
    virtual void Slot02_dcd230();                                                                                                          // 02
    virtual bool SetMember(GASEnvironment* a_env, const GASString& a_name, const Value_dcd230& a_value, const MemberFlags_dcd230& a_flags);  // 03
};

struct Object_dcd230
{
    void PushBack(const Value_dcd230& a_value);  // callee at 0xd6cd40

    std::uint64_t       unk00[4];  // 00
    MemberSetter_dcd230 setter;    // 20
};
static_assert(offsetof(Object_dcd230, setter) == 0x20, "Object_dcd230::setter offset");

// Builds script objects from stored name and value texts; the innermost object is the last one.
struct Loader_dcd230
{
    void*           vftable;      // 00
    std::uint64_t   unk08;        // 08
    GASEnvironment* environment;  // 10
    Object_dcd230*  unk18;        // 18
    Object_dcd230** objects;      // 20
    std::uint64_t   objectCount;  // 28
    std::uint64_t   capacity;     // 30
    bool            inArray;      // 38
};
static_assert(offsetof(Loader_dcd230, inArray) == 0x38, "Loader_dcd230::inArray offset");

void Functiondcd230(Loader_dcd230& a_loader, const GString& a_name, const GString& a_value, int a_type);

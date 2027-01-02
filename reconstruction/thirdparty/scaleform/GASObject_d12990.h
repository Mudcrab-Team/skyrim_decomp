// Source exposure: mixed (community headers; the pinned image listing; merged units of this folder).
// Code origin: adapted
// Adapted bodies: MemberIterator::IsEnd and MemberTable::FindAlt follow const_iterator::IsEnd and FindAlt of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); MemberTable::FindIndex(const MemberKey&) follows the merged unmapped/support/FreeFunction_d10c40 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterface, GASObjectInterface_01, GASObjectInterface_02, GASObjectInterface_03, GASObjectInterface_04, GASObjectInterface_05, GASObjectInterface_06, GASObjectInterface_07, GASObjectInterface_08, GASObjectInterface_09, GASObjectInterface_0A, GASObject, GASStringContext, GASGlobalContext, GRefCountBaseGC, globalContext, version, __proto__, unk08, unk18, GHashSetBase::FindIndex, GHashSetBase::FindAlt, const_iterator::IsEnd, TableType::entryCount, TableType::sizeMask, GHashsetEntry::nextInChain, GHashsetEntry::value, GHashSetBase::table, const_iterator::hash, const_iterator::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUndefined: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name only
// GASValue, DropRefs: CRASHLOGGER_PDB(59818@2026.10.24)
// FindMember, IsCaseSensitive, GetBuiltin, builtins, kBuiltinCount, kLastCaseless, kBuiltinProto, kBuiltinResolve, resolver, members: GUESS(low)
// kProperty, SetUndefined, SetAsObject, SetAsFunction, SetAsResolver, type, unk01: GUESS(low)
// FunctionReference, function, localFrame, flags, IsNull: GUESS(low) STANDIN
// MemberKey, MemberEntry, MemberTableData, MemberTable, MemberIterator, kEmpty, kEndOfChain, entries, name: GUESS(low) STANDIN; as in the merged GASObject_d12240.h
// GRefCountBaseGC_00, GRefCountBaseGC_01, unk10, a_context, a_name, a_value, a_key, a_source, a_hash, a_index, a_function, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASStringNode_d0aa20.h"

class GASObject;

// Everything that the scripts of one movie share; only the built-in strings are declared.
class GASGlobalContext : public GRefCountNTSImpl
{
public:
    static constexpr std::size_t kBuiltinCount = 157;
    // The places in the table of two built-in names: the one that leads to the prototype of an object, and the one that leads
    // to the function that an object asks for members it does not have.
    static constexpr std::size_t kBuiltinProto = 78;
    static constexpr std::size_t kBuiltinResolve = 82;

    GASString builtins[kBuiltinCount];  // 010
};

// The movie's shared data together with the version of the file that runs.
class GASStringContext
{
public:
    // The last file version whose scripts ignore the case of names.
    static constexpr std::uint8_t kLastCaseless = 6;

    // Whether names that differ only in case are different names.
    bool IsCaseSensitive() const { return version > kLastCaseless; }
    // One of the strings that the engine itself uses.
    const GASString& GetBuiltin(std::size_t a_index) const { return globalContext->builtins[a_index]; }

    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

// A script function and the variables around it.
class FunctionReference
{
public:
    bool IsNull() const { return function == nullptr; }

    GASObject*   function;    // 00
    GASObject*   localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(sizeof(FunctionReference) == 0x18, "FunctionReference size");

// A script value.
class GASValue
{
public:
    enum ValueType : std::uint8_t
    {
        kUndefined = 0,
        kProperty = 0xA  // a pair of functions that read and write the member
    };

    GASValue& operator=(const GASValue& a_source);             // callee at 0xd0be80
    void      DropRefs();                                      // callee at 0xd0cd70
    void      SetAsObject(GASObject* a_object);                // callee at 0xd0d6d0
    void      SetAsFunction(const FunctionReference& a_function);  // callee at 0xd0d660
    void      SetAsResolver(const FunctionReference& a_function);  // callee at 0xd0d9c0
    void      SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// One place of the member table: its link in the chain, the name and the value.
struct MemberEntry
{
    static constexpr std::int64_t kEmpty = -2;
    static constexpr std::int64_t kEndOfChain = -1;

    std::int64_t nextInChain;  // 00
    GASString    name;         // 08
    GASValue     value;        // 10
};
static_assert(sizeof(MemberEntry) == 0x30, "MemberEntry size");

// The allocation of a table: the counts and then the places.
struct MemberTableData
{
    std::size_t entryCount;  // 00
    std::size_t sizeMask;    // 08
    MemberEntry entries[1];  // 10
};

// What the lookup that ignores case takes: it refers to the name.
struct MemberKey
{
    // Makes the lower-case twin of the name if it has none; the lookup needs it.
    explicit MemberKey(const GASString& a_name) : name(&a_name)
    {
        if (!name->node->lowercase) {
            name->node->ResolveLowercase();
        }
    }

    const GASString* name;  // 00
};

struct MemberTable;

// A place found in a table, or nothing.
struct MemberIterator
{
    MemberIterator() : hash(nullptr), index(0) {}
    MemberIterator(const MemberTable* a_hash, std::int64_t a_index) : hash(a_hash), index(a_index) {}
    bool               IsEnd() const;
    const MemberEntry* operator->() const;

    const MemberTable* hash;   // 00
    std::int64_t       index;  // 08
};

// The hash table that holds the members of an object.
struct MemberTable
{
    std::int64_t FindIndex(const GASString& a_name) const;  // callee at 0xd10dc0
    std::int64_t FindIndex(const MemberKey& a_key) const;   // callee at 0xd10c40

    // The place that the key leads to, or nothing.
    template <class K>
    MemberIterator FindAlt(const K& a_key) const
    {
        const std::int64_t index = FindIndex(a_key);
        if (index >= 0) {
            return MemberIterator(this, index);
        }
        return MemberIterator();
    }

    MemberTableData* table;  // 00
};

// Whether nothing was found, or the table no longer has such a place.
inline bool MemberIterator::IsEnd() const
{
    return !hash || !hash->table || index > static_cast<std::int64_t>(hash->table->sizeMask);
}

inline const MemberEntry* MemberIterator::operator->() const
{
    return &hash->table->entries[index];
}

// The place of a name that is the same in lower case, or -1. The name of the key must have its lower-case twin.
// noinline: own body at 0xd10c40, recorded from the merged unmapped/support/FreeFunction_d10c40.cpp, and this one compiles to the same; the compared function calls it.
__declspec(noinline) inline std::int64_t MemberTable::FindIndex(const MemberKey& a_key) const
{
    if (!table) {
        return -1;
    }
    const std::size_t  mask = table->sizeMask;
    const std::size_t  home = a_key.name->node->hash & mask;
    std::int64_t       index = static_cast<std::int64_t>(home);
    const MemberEntry* entry = &table->entries[home];
    if (entry->nextInChain == MemberEntry::kEmpty || (entry->name.node->hash & mask) != home) {
        index = -1;
    } else {
        for (;;) {
            if ((entry->name.node->hash & table->sizeMask) == home) {
                const GASString* const name = a_key.name;
                if (!entry->name.node->lowercase) {
                    entry->name.node->ResolveLowercase();
                }
                if (name->node->lowercase == entry->name.node->lowercase) {
                    break;
                }
            }
            index = entry->nextInChain;
            if (index == MemberEntry::kEndOfChain) {
                index = -1;
                break;
            }
            entry = &table->entries[index];
        }
    }
    return index;
}

// The first base of an object, which the collector watches.
class GRefCountBaseGC
{
public:
    virtual void GRefCountBaseGC_00();  // 00
    virtual void GRefCountBaseGC_01();  // 01
    virtual ~GRefCountBaseGC();         // 02

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The part of an object that scripts reach; only the slots up to the one overridden here are declared.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                                                                     // 00
    virtual void GASObjectInterface_01();                                                              // 01
    virtual void GASObjectInterface_02();                                                              // 02
    virtual void GASObjectInterface_03();                                                              // 03
    virtual void GASObjectInterface_04();                                                              // 04
    virtual void GASObjectInterface_05();                                                              // 05
    virtual void GASObjectInterface_06();                                                              // 06
    virtual void GASObjectInterface_07();                                                              // 07
    virtual void GASObjectInterface_08();                                                              // 08
    virtual void GASObjectInterface_09();                                                              // 09
    virtual void GASObjectInterface_0A();                                                              // 0A
    virtual bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value);  // 0B

    std::uint64_t unk08;      // 08
    GASObject*    __proto__;  // 10
};

// A script object: its members live in a table behind the interface part. Partial view.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override;  // compared: 0xd12990

    MemberTable       members;   // 38
    FunctionReference resolver;  // 40
};
static_assert(offsetof(GASObject, members) == 0x38, "GASObject::members offset");
static_assert(offsetof(GASObject, resolver) == 0x40, "GASObject::resolver offset");

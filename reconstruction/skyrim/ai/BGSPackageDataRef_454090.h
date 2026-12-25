// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSPackageDataRef_454090, Function454090, Target454090, Interface454090, Primary454090, Value454090, Slot0, Holder454090, GetTarget, Scope454090, Apply, Finish, unk00, unk08, unk10, unk12: GUESS(low) STANDIN
// Table454090, Entry454090, key, value, next, unk04, capacity, unk10x, sentinel, inlineEntries, entries, GetTable_450ac0, HashKey_ce25f0, g_key_31e91d8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The interface a stored value hands out; it is the first base of the target view.
struct Interface454090
{
    virtual ~Interface454090();
};

struct Target454090 : Interface454090
{
};

// The full object: a primary base at offset 0, the target view at offset 8.
struct Primary454090
{
    virtual ~Primary454090();
};

struct Holder454090 : Primary454090, Target454090
{
};

// A stored table value whose second slot returns the holder's target.
struct Value454090
{
    virtual void Slot0();
    virtual Interface454090* GetTarget();
};

struct Entry454090
{
    const void* key;
    Value454090* value;
    Entry454090* next;
};

// A chained hash table from a pointer key to a stored value, with inline entry storage.
struct Table454090
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t capacity;
    std::uint64_t unk10x;
    Entry454090* sentinel;
    Entry454090 inlineEntries[0x100];
    Entry454090* entries;
};
static_assert(0x0c == offsetof(Table454090, capacity), "capacity offset");
static_assert(0x18 == offsetof(Table454090, sentinel), "sentinel offset");
static_assert(0x1820 == offsetof(Table454090, entries), "entries offset");

// A scoped helper built on the stack.
struct Scope454090
{
    Scope454090();
    ~Scope454090();
    void Apply(Target454090* target, std::uint8_t mode);
    void Finish();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint16_t unk10;
    std::uint8_t unk12;
};

// noexcept: the target's exception data opens no state around this call, so the getter cannot throw; the
// spelling of the specification is a guess.
Table454090* GetTable_450ac0() noexcept;
void HashKey_ce25f0(std::uint32_t* hashOut, const void* key);
extern const void* g_key_31e91d8;

struct BGSPackageDataRef_454090
{
    static void Function454090();  // compared: 0x454090
};

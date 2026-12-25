// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9c6380, Object9c6380, Sources9c6380, Source9c6380, SingletonBase9c6380, SinkA9c6380, SinkB9c6380, SinkC9c6380, TableA9c6380: GUESS(low)
// TableB9c6380, TableC9c6380, RemoveSink, Remove, ProcessA_9c6380, ProcessB_9c6380, ProcessC_9c6380, first, second, tableA, tableB, tableC, ReleaseA_9c6380, ReleaseB_9c6380, ReleaseC_9c6380, VisitA_9c6380, VisitB_9c6380, VisitC_9c6380, GetSources_9c6380, g_instance_9c6380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SinkA9c6380;
class SinkB9c6380;
class SinkC9c6380;

template <class Sink>
class Source9c6380
{
public:
    void Remove(Sink* a_sink);

    std::uint8_t unk00[0x58];  // 00
};

class Sources9c6380 : public Source9c6380<SinkC9c6380>
{
public:
    template <class Sink>
    void RemoveSink(Sink* a_sink)
    {
        Source9c6380<Sink>::Remove(a_sink);
    }

    std::uint8_t          unk058[0xA50];  // 058
    Source9c6380<SinkA9c6380> first;      // AA8
    Source9c6380<SinkB9c6380> second;     // B00
};

extern void* g_instance_9c6380;

class SingletonBase9c6380
{
public:
    ~SingletonBase9c6380() { g_instance_9c6380 = nullptr; }
};

class SinkA9c6380
{
public:
    virtual void ProcessA_9c6380();
    ~SinkA9c6380() {}
};

class SinkB9c6380
{
public:
    virtual void ProcessB_9c6380();
    ~SinkB9c6380() {}
};

class SinkC9c6380
{
public:
    virtual void ProcessC_9c6380();
    ~SinkC9c6380() {}
};

extern Sources9c6380* GetSources_9c6380();


extern void VisitA_9c6380();
extern void VisitB_9c6380();
extern void VisitC_9c6380();

struct TableA9c6380;
struct TableB9c6380;
struct TableC9c6380;
extern void ReleaseA_9c6380(TableA9c6380* a_table, void (*a_visit)(), bool a_flag);
extern void ReleaseB_9c6380(TableB9c6380* a_table, void (*a_visit)(), bool a_flag);
extern void ReleaseC_9c6380(TableC9c6380* a_table, void (*a_visit)(), bool a_flag);

struct TableA9c6380
{
    std::uint8_t unk00[0x38];  // 00
    ~TableA9c6380() { ReleaseA_9c6380(this, VisitA_9c6380, true); }
};

struct TableB9c6380
{
    std::uint8_t unk00[0x38];  // 00
    ~TableB9c6380() { ReleaseB_9c6380(this, VisitB_9c6380, true); }
};

struct TableC9c6380
{
    std::uint8_t unk00[0x38];  // 00
    ~TableC9c6380() { ReleaseC_9c6380(this, VisitC_9c6380, true); }
};

class Object9c6380 :
    public SingletonBase9c6380,
    public SinkA9c6380,
    public SinkB9c6380,
    public SinkC9c6380
{
public:
    ~Object9c6380();

    std::uint8_t unk18[0x18];  // 18
    TableC9c6380 tableC;       // 30
    TableB9c6380 tableB;       // 68
    TableA9c6380 tableA;       // A0
};
static_assert(offsetof(Object9c6380, tableC) == 0x30, "Object9c6380::tableC offset");
static_assert(offsetof(Object9c6380, tableA) == 0xA0, "Object9c6380::tableA offset");

void Function9c6380(Object9c6380* a_self);

// Source exposure: binary-analysis (pinned image).
// Code origin: original local reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Dispatch, DispatchData: GUESS(low); names and partial layouts inferred from access patterns.
#pragma once
#include <intrin.h>

namespace DispatchData
{
using Byte = unsigned char;
using Word = unsigned short;

// Unk methods mark unresolved virtual slots. The signatures of unused slots are unknown.
struct Receiver
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Send10(unsigned, void*);
    virtual void Unk_11();
    virtual void Send12(unsigned, void*);
    virtual void Unk_13();
    virtual void Send14(void*, unsigned);
    virtual void Unk_15();
    virtual void Send16(void*, void*);
    virtual void Send17(void*, unsigned);
    virtual void Send18(unsigned, unsigned);
    virtual void Unk_19();
    virtual void Send20(unsigned, void*);
    virtual void Send21(void*, void*);
    virtual void Send22(unsigned, void*);
    virtual void Send23(void*, void*);
};

struct Binding
{
    Receiver* target;
    void* context;
};

struct Channel
{
    Receiver* target;
    unsigned id;
};

struct Writer
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Write(void*);
};

struct IndexedTarget
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Apply10(unsigned, void*);
    virtual void Unk_11();
    virtual void Apply12(unsigned, void*);
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Apply18(unsigned, void*);
    virtual void Unk_19();
    virtual void Apply20(unsigned, void*);
    virtual void Unk_21();
    virtual void Apply22(unsigned, void*);
    virtual void Unk_23();
    virtual void Apply24(unsigned, void*);
};

struct Link
{
    Byte gap[16];
    IndexedTarget* target;
};

struct Slice
{
    Byte gap[16];
    Link* link;
    unsigned base;
};

struct Callback
{
    void* context;
    void (*invoke)(void*);
};

struct Action
{
    Byte gap[16];
    Byte* base;
    void (*invoke)(Byte*);
    int offset;
};

struct Visitor
{
    virtual void Visit(void*);
};

struct RefCounted
{
    virtual void Dispose();
    virtual void Destroy();
    long references;
    long weak;
};

struct Shared
{
    Byte gap[16];
    RefCounted* control;
};

struct Counted
{
    virtual void Unk_00();
    virtual void Release();
    long references;
};

struct Holder
{
    Byte gap[40];
    Counted* object;
};

struct Sink
{
    void* context;
    unsigned count;
    unsigned reserved;
    unsigned (*read)(Sink*, void*, unsigned, unsigned*, unsigned);
    unsigned (*write)(Sink*, void*, unsigned, unsigned*, unsigned);
};

struct Streams
{
    Byte gap[664];
    Sink* input;
    Sink* output;
};

struct Adapter
{
    Byte gap[16];
    Sink* stream;
};

struct Registration
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Notify(Word, void*);
};

struct Ticket
{
    virtual void Finish(unsigned);
    Byte gap[8];
    Registration* registration;
    Word id;
};
}

class Dispatch
{
public:
    static void Forward_c5aa80(DispatchData::Binding* link, unsigned value);
    static void Forward_c5aaa0(DispatchData::Binding* link, void* value);
    static void Forward_c5ab30(DispatchData::Binding* link, void* value);
    static void Forward_c5ab70(DispatchData::Binding* link, void* const* value);
    static void Forward_c5ab90(DispatchData::Binding* link, void* value);
    static void Forward_c5ac90(DispatchData::Binding* link, unsigned value);
    static void Forward_c5aec0(DispatchData::Channel* link, unsigned value);
    static void Forward_c5aee0(DispatchData::Channel* link, void* value);
    static void Forward_c5af50(DispatchData::Channel* link, void* const* value);
    static void Forward_c5af70(DispatchData::Channel* link, void* value);
    static void Forward_c5b0e0(DispatchData::Channel* link, void* value);
    static void* Fill_4f5320(void* destination, DispatchData::Writer* writer);
    static void Apply_c63330(DispatchData::Slice* slice, unsigned index, void* value);
    static void Apply_c633c0(DispatchData::Slice* slice, unsigned index, void* value);
    static void Apply_c63440(DispatchData::Slice* slice, unsigned index, void* value);
    static void Apply_c63590(DispatchData::Slice* slice, unsigned index, void* value);
    static void Apply_c63a30(DispatchData::Slice* slice, unsigned index, void* value);
    static void Apply_c63aa0(DispatchData::Slice* slice, unsigned index, void* value);
    static void Invoke_125a6e0(DispatchData::Callback* callback, void* value);
    static void Run_159ed10(DispatchData::Action* action);
    static void Visit_adba10(void* value, DispatchData::Visitor* visitor);
    static void Release_1281be0(DispatchData::Shared* item);
    static void Release_12d1a60(DispatchData::Shared* item);
    static void Release_12f9bf0(DispatchData::Shared* item);
    static void Release_13867d0(DispatchData::Shared* item);
    static void Assign_7f0860(DispatchData::Holder* holder, DispatchData::Counted* const* src);
    static void Assign_fcb740(DispatchData::Holder* holder, DispatchData::Counted* const* src);
    static void Assign_fd8aa0(DispatchData::Holder* holder, DispatchData::Counted* const* src);
    static void ReadPairs_ef2450(DispatchData::Streams* streams, void* data, unsigned count);
    static void WritePairs_ef2490(DispatchData::Streams* streams, void* data, unsigned count);
    static void ReadPairs_f77790(DispatchData::Streams* streams, void* data, unsigned count);
    static void WritePairs_f777d0(DispatchData::Streams* streams, void* data, unsigned count);
    static void ReadBlock_105bd00(DispatchData::Sink* stream, void* data, unsigned count);
    static void ReadBlock_10b7ee0(DispatchData::Sink* stream, void* data, unsigned count);
    static void WriteBlock_10b7f20(DispatchData::Sink* stream, void* data, unsigned count);
    static void ReadBlock_3fdce0(DispatchData::Adapter* adapter, void* data, unsigned count);
    static void WriteBlock_3fdee0(DispatchData::Adapter* adapter, void* data, unsigned count);
    static void ReadBlock_ef3090(DispatchData::Streams* streams, void* data, unsigned count);
    static void WriteBlock_ef30d0(DispatchData::Streams* streams, void* data, unsigned count);
    static void Finish_c82520(DispatchData::Ticket* ticket, void* value);
    static void Finish_c83980(DispatchData::Ticket* ticket, void* value);
    static void Finish_c87240(DispatchData::Ticket* ticket, void* value);
};

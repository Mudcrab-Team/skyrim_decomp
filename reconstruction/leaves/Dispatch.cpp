// Source exposure: binary-analysis (pinned image).
// Code origin: original local reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Dispatch, DispatchData: GUESS(low); names and partial layouts inferred from access patterns.
// 0xc5aa80 Dispatch::Forward_c5aa80
// 0xc5aaa0 Dispatch::Forward_c5aaa0
// 0xc5ab30 Dispatch::Forward_c5ab30
// 0xc5ab70 Dispatch::Forward_c5ab70
// 0xc5ab90 Dispatch::Forward_c5ab90
// 0xc5ac90 Dispatch::Forward_c5ac90
// 0xc5aec0 Dispatch::Forward_c5aec0
// 0xc5aee0 Dispatch::Forward_c5aee0
// 0xc5af50 Dispatch::Forward_c5af50
// 0xc5af70 Dispatch::Forward_c5af70
// 0xc5b0e0 Dispatch::Forward_c5b0e0
// 0x4f5320 Dispatch::Fill_4f5320
// 0xc63330 Dispatch::Apply_c63330
// 0xc633c0 Dispatch::Apply_c633c0
// 0xc63440 Dispatch::Apply_c63440
// 0xc63590 Dispatch::Apply_c63590
// 0xc63a30 Dispatch::Apply_c63a30
// 0xc63aa0 Dispatch::Apply_c63aa0
// 0x125a6e0 Dispatch::Invoke_125a6e0
// 0x159ed10 Dispatch::Run_159ed10
// 0xadba10 Dispatch::Visit_adba10
// 0x1281be0 Dispatch::Release_1281be0
// 0x12d1a60 Dispatch::Release_12d1a60
// 0x12f9bf0 Dispatch::Release_12f9bf0
// 0x13867d0 Dispatch::Release_13867d0
// 0x7f0860 Dispatch::Assign_7f0860
// 0xfcb740 Dispatch::Assign_fcb740
// 0xfd8aa0 Dispatch::Assign_fd8aa0
// 0xef2450 Dispatch::ReadPairs_ef2450
// 0xef2490 Dispatch::WritePairs_ef2490
// 0xf77790 Dispatch::ReadPairs_f77790
// 0xf777d0 Dispatch::WritePairs_f777d0
// 0x105bd00 Dispatch::ReadBlock_105bd00
// 0x10b7ee0 Dispatch::ReadBlock_10b7ee0
// 0x10b7f20 Dispatch::WriteBlock_10b7f20
// 0x3fdce0 Dispatch::ReadBlock_3fdce0
// 0x3fdee0 Dispatch::WriteBlock_3fdee0
// 0xef3090 Dispatch::ReadBlock_ef3090
// 0xef30d0 Dispatch::WriteBlock_ef30d0
// 0xc82520 Dispatch::Finish_c82520
// 0xc83980 Dispatch::Finish_c83980
// 0xc87240 Dispatch::Finish_c87240

// CI hash: 0x3fdce0 ?ReadBlock_3fdce0@Dispatch@@SAXPEAUAdapter@DispatchData@@PEAXI@Z
// CI hash: 0x3fdee0 ?WriteBlock_3fdee0@Dispatch@@SAXPEAUAdapter@DispatchData@@PEAXI@Z
// CI hash: 0x4f5320 ?Fill_4f5320@Dispatch@@SAPEAXPEAXPEAUWriter@DispatchData@@@Z
// CI hash: 0x7f0860 ?Assign_7f0860@Dispatch@@SAXPEAUHolder@DispatchData@@PEBQEAUCounted@3@@Z
// CI hash: 0xadba10 ?Visit_adba10@Dispatch@@SAXPEAXPEAUVisitor@DispatchData@@@Z
// CI hash: 0xc5aa80 ?Forward_c5aa80@Dispatch@@SAXPEAUBinding@DispatchData@@I@Z
// CI hash: 0xc5aaa0 ?Forward_c5aaa0@Dispatch@@SAXPEAUBinding@DispatchData@@PEAX@Z
// CI hash: 0xc5ab30 ?Forward_c5ab30@Dispatch@@SAXPEAUBinding@DispatchData@@PEAX@Z
// CI hash: 0xc5ab70 ?Forward_c5ab70@Dispatch@@SAXPEAUBinding@DispatchData@@PEBQEAX@Z
// CI hash: 0xc5ab90 ?Forward_c5ab90@Dispatch@@SAXPEAUBinding@DispatchData@@PEAX@Z
// CI hash: 0xc5ac90 ?Forward_c5ac90@Dispatch@@SAXPEAUBinding@DispatchData@@I@Z
// CI hash: 0xc5aec0 ?Forward_c5aec0@Dispatch@@SAXPEAUChannel@DispatchData@@I@Z
// CI hash: 0xc5aee0 ?Forward_c5aee0@Dispatch@@SAXPEAUChannel@DispatchData@@PEAX@Z
// CI hash: 0xc5af50 ?Forward_c5af50@Dispatch@@SAXPEAUChannel@DispatchData@@PEBQEAX@Z
// CI hash: 0xc5af70 ?Forward_c5af70@Dispatch@@SAXPEAUChannel@DispatchData@@PEAX@Z
// CI hash: 0xc5b0e0 ?Forward_c5b0e0@Dispatch@@SAXPEAUChannel@DispatchData@@PEAX@Z
// CI hash: 0xc63330 ?Apply_c63330@Dispatch@@SAXPEAUSlice@DispatchData@@IPEAX@Z
// CI hash: 0xc633c0 ?Apply_c633c0@Dispatch@@SAXPEAUSlice@DispatchData@@IPEAX@Z
// CI hash: 0xc63440 ?Apply_c63440@Dispatch@@SAXPEAUSlice@DispatchData@@IPEAX@Z
// CI hash: 0xc63590 ?Apply_c63590@Dispatch@@SAXPEAUSlice@DispatchData@@IPEAX@Z
// CI hash: 0xc63a30 ?Apply_c63a30@Dispatch@@SAXPEAUSlice@DispatchData@@IPEAX@Z
// CI hash: 0xc63aa0 ?Apply_c63aa0@Dispatch@@SAXPEAUSlice@DispatchData@@IPEAX@Z
// CI hash: 0xc82520 ?Finish_c82520@Dispatch@@SAXPEAUTicket@DispatchData@@PEAX@Z
// CI hash: 0xc83980 ?Finish_c83980@Dispatch@@SAXPEAUTicket@DispatchData@@PEAX@Z
// CI hash: 0xc87240 ?Finish_c87240@Dispatch@@SAXPEAUTicket@DispatchData@@PEAX@Z
// CI hash: 0xef2450 ?ReadPairs_ef2450@Dispatch@@SAXPEAUStreams@DispatchData@@PEAXI@Z
// CI hash: 0xef2490 ?WritePairs_ef2490@Dispatch@@SAXPEAUStreams@DispatchData@@PEAXI@Z
// CI hash: 0xef3090 ?ReadBlock_ef3090@Dispatch@@SAXPEAUStreams@DispatchData@@PEAXI@Z
// CI hash: 0xef30d0 ?WriteBlock_ef30d0@Dispatch@@SAXPEAUStreams@DispatchData@@PEAXI@Z
// CI hash: 0xf77790 ?ReadPairs_f77790@Dispatch@@SAXPEAUStreams@DispatchData@@PEAXI@Z
// CI hash: 0xf777d0 ?WritePairs_f777d0@Dispatch@@SAXPEAUStreams@DispatchData@@PEAXI@Z
// CI hash: 0xfcb740 ?Assign_fcb740@Dispatch@@SAXPEAUHolder@DispatchData@@PEBQEAUCounted@3@@Z
// CI hash: 0xfd8aa0 ?Assign_fd8aa0@Dispatch@@SAXPEAUHolder@DispatchData@@PEBQEAUCounted@3@@Z
// CI hash: 0x105bd00 ?ReadBlock_105bd00@Dispatch@@SAXPEAUSink@DispatchData@@PEAXI@Z
// CI hash: 0x10b7ee0 ?ReadBlock_10b7ee0@Dispatch@@SAXPEAUSink@DispatchData@@PEAXI@Z
// CI hash: 0x10b7f20 ?WriteBlock_10b7f20@Dispatch@@SAXPEAUSink@DispatchData@@PEAXI@Z
// CI hash: 0x125a6e0 ?Invoke_125a6e0@Dispatch@@SAXPEAUCallback@DispatchData@@PEAX@Z
// CI hash: 0x1281be0 ?Release_1281be0@Dispatch@@SAXPEAUShared@DispatchData@@@Z
// CI hash: 0x12d1a60 ?Release_12d1a60@Dispatch@@SAXPEAUShared@DispatchData@@@Z
// CI hash: 0x12f9bf0 ?Release_12f9bf0@Dispatch@@SAXPEAUShared@DispatchData@@@Z
// CI hash: 0x13867d0 ?Release_13867d0@Dispatch@@SAXPEAUShared@DispatchData@@@Z
// CI hash: 0x159ed10 ?Run_159ed10@Dispatch@@SAXPEAUAction@DispatchData@@@Z
#include "Dispatch.h"

using namespace DispatchData;

// Forward the value with the bound context.
void Dispatch::Forward_c5aa80(Binding* link, unsigned value)
{
    link->target->Send17(link->context, value);
}

// Forward the value with the bound context.
void Dispatch::Forward_c5aaa0(Binding* link, void* value)
{
    link->target->Send16(link->context, value);
}

// Forward the value with the bound context.
void Dispatch::Forward_c5ab30(Binding* link, void* value)
{
    link->target->Send21(link->context, value);
}

// Forward the referenced value with the bound context.
void Dispatch::Forward_c5ab70(Binding* link, void* const* value)
{
    link->target->Send23(link->context, *value);
}

// Forward the value with the bound context.
void Dispatch::Forward_c5ab90(Binding* link, void* value)
{
    link->target->Send23(link->context, value);
}

// Forward the value with the bound context.
void Dispatch::Forward_c5ac90(Binding* link, unsigned value)
{
    link->target->Send14(link->context, value);
}

// Forward the value with the bound channel number.
void Dispatch::Forward_c5aec0(Channel* link, unsigned value)
{
    link->target->Send18(link->id, value);
}

// Forward the value with the bound channel number.
void Dispatch::Forward_c5aee0(Channel* link, void* value)
{
    link->target->Send20(link->id, value);
}

// Forward the referenced value with the bound channel number.
void Dispatch::Forward_c5af50(Channel* link, void* const* value)
{
    link->target->Send22(link->id, *value);
}

// Forward the value with the bound channel number.
void Dispatch::Forward_c5af70(Channel* link, void* value)
{
    link->target->Send12(link->id, value);
}

// Forward the value with the bound channel number.
void Dispatch::Forward_c5b0e0(Channel* link, void* value)
{
    link->target->Send10(link->id, value);
}

// Let the writer fill the supplied destination and return it.
void* Dispatch::Fill_4f5320(void* destination, Writer* writer)
{
    writer->Write(destination);
    return destination;
}

// Dispatch with an index relative to the slice base.
void Dispatch::Apply_c63330(Slice* slice, unsigned index, void* value)
{
    slice->link->target->Apply24(index + slice->base, value);
}

// Dispatch with an index relative to the slice base.
void Dispatch::Apply_c633c0(Slice* slice, unsigned index, void* value)
{
    slice->link->target->Apply20(index + slice->base, value);
}

// Dispatch with an index relative to the slice base.
void Dispatch::Apply_c63440(Slice* slice, unsigned index, void* value)
{
    slice->link->target->Apply18(index + slice->base, value);
}

// Dispatch with an index relative to the slice base.
void Dispatch::Apply_c63590(Slice* slice, unsigned index, void* value)
{
    slice->link->target->Apply22(index + slice->base, value);
}

// Dispatch with an index relative to the slice base.
void Dispatch::Apply_c63a30(Slice* slice, unsigned index, void* value)
{
    slice->link->target->Apply12(index + slice->base, value);
}

// Dispatch with an index relative to the slice base.
void Dispatch::Apply_c63aa0(Slice* slice, unsigned index, void* value)
{
    slice->link->target->Apply10(index + slice->base, value);
}

// Pass the value to a stored callback.
void Dispatch::Invoke_125a6e0(Callback* callback, void* value)
{
    callback->invoke(value);
}

// Invoke the action on the adjusted address.
void Dispatch::Run_159ed10(Action* action)
{
    action->invoke(action->base + action->offset);
}

// Send a value to the supplied visitor.
void Dispatch::Visit_adba10(void* value, Visitor* visitor)
{
    visitor->Visit(value);
}

// Dispose on the last strong release and retire the last weak reference.
void Dispatch::Release_1281be0(Shared* item)
{
    auto control = item->control;
    if (control && _InterlockedExchangeAdd(&control->references, -1) == 1) { // Atomically release one strong reference.
        control->Dispose();
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1) { // Release the implicit weak reference.
            control->Destroy();
        }
    }
}

// Dispose on the last strong release and retire the last weak reference.
void Dispatch::Release_12d1a60(Shared* item)
{
    auto control = item->control;
    if (control && _InterlockedExchangeAdd(&control->references, -1) == 1) { // Atomically release one strong reference.
        control->Dispose();
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1) { // Release the implicit weak reference.
            control->Destroy();
        }
    }
}

// Dispose on the last strong release and retire the last weak reference.
void Dispatch::Release_12f9bf0(Shared* item)
{
    auto control = item->control;
    if (control && _InterlockedExchangeAdd(&control->references, -1) == 1) { // Atomically release one strong reference.
        control->Dispose();
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1) { // Release the implicit weak reference.
            control->Destroy();
        }
    }
}

// Dispose on the last strong release and retire the last weak reference.
void Dispatch::Release_13867d0(Shared* item)
{
    auto control = item->control;
    if (control && _InterlockedExchangeAdd(&control->references, -1) == 1) { // Atomically release one strong reference.
        control->Dispose();
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1) { // Release the implicit weak reference.
            control->Destroy();
        }
    }
}

// Replace an owned reference while preserving the reference counts.
void Dispatch::Assign_7f0860(Holder* holder, Counted* const* src)
{
    auto next = *src;
    auto old = holder->object;
    if (old != next) {
        if (next) { _InterlockedIncrement(&next->references); } // Acquire before publishing the pointer.
        holder->object = next;
        if (old && _InterlockedExchangeAdd(&old->references, -1) == 1) { // Release the previous reference atomically.
            old->Release();
        }
    }
}

// Replace an owned reference while preserving the reference counts.
void Dispatch::Assign_fcb740(Holder* holder, Counted* const* src)
{
    auto next = *src;
    auto old = holder->object;
    if (old != next) {
        if (next) { _InterlockedIncrement(&next->references); } // Acquire before publishing the pointer.
        holder->object = next;
        if (old && _InterlockedExchangeAdd(&old->references, -1) == 1) { // Release the previous reference atomically.
            old->Release();
        }
    }
}

// Replace an owned reference while preserving the reference counts.
void Dispatch::Assign_fd8aa0(Holder* holder, Counted* const* src)
{
    auto next = *src;
    auto old = holder->object;
    if (old != next) {
        if (next) { _InterlockedIncrement(&next->references); } // Acquire before publishing the pointer.
        holder->object = next;
        if (old && _InterlockedExchangeAdd(&old->references, -1) == 1) { // Release the previous reference atomically.
            old->Release();
        }
    }
}

// Request pairs and accumulate the transferred count.
void Dispatch::ReadPairs_ef2450(Streams* streams, void* data, unsigned count)
{
    auto stream = streams->input;
    unsigned width = 2;
    stream->count += stream->read(stream, data, 2 * count, &width, 1);
}

// Request pairs and accumulate the transferred count.
void Dispatch::WritePairs_ef2490(Streams* streams, void* data, unsigned count)
{
    auto stream = streams->output;
    unsigned width = 2;
    stream->count += stream->write(stream, data, 2 * count, &width, 1);
}

// Request pairs and accumulate the transferred count.
void Dispatch::ReadPairs_f77790(Streams* streams, void* data, unsigned count)
{
    auto stream = streams->input;
    unsigned width = 2;
    stream->count += stream->read(stream, data, 2 * count, &width, 1);
}

// Request pairs and accumulate the transferred count.
void Dispatch::WritePairs_f777d0(Streams* streams, void* data, unsigned count)
{
    auto stream = streams->output;
    unsigned width = 2;
    stream->count += stream->write(stream, data, 2 * count, &width, 1);
}

// Request 48 bytes per item and accumulate the transfer count.
void Dispatch::ReadBlock_105bd00(Sink* stream, void* data, unsigned count)
{
    unsigned width = 48;
    stream->count += stream->read(stream, data, 48 * count, &width, 1);
}

// Request 48 bytes per item and accumulate the transfer count.
void Dispatch::ReadBlock_10b7ee0(Sink* stream, void* data, unsigned count)
{
    unsigned width = 48;
    stream->count += stream->read(stream, data, 48 * count, &width, 1);
}

// Request 48 bytes per item and accumulate the transfer count.
void Dispatch::WriteBlock_10b7f20(Sink* stream, void* data, unsigned count)
{
    unsigned width = 48;
    stream->count += stream->write(stream, data, 48 * count, &width, 1);
}

// Request one byte per item and accumulate the transfer count.
void Dispatch::ReadBlock_3fdce0(Adapter* adapter, void* data, unsigned count)
{
    auto stream = adapter->stream;
    unsigned width = 1;
    stream->count += stream->read(stream, data, count, &width, 1);
}

// Request one byte per item and accumulate the transfer count.
void Dispatch::WriteBlock_3fdee0(Adapter* adapter, void* data, unsigned count)
{
    auto stream = adapter->stream;
    unsigned width = 1;
    stream->count += stream->write(stream, data, count, &width, 1);
}

// Request 12 bytes per item and accumulate the transfer count.
void Dispatch::ReadBlock_ef3090(Streams* streams, void* data, unsigned count)
{
    auto stream = streams->input;
    unsigned width = 4;
    stream->count += stream->read(stream, data, 12 * count, &width, 1);
}

// Request 12 bytes per item and accumulate the transfer count.
void Dispatch::WriteBlock_ef30d0(Streams* streams, void* data, unsigned count)
{
    auto stream = streams->output;
    unsigned width = 4;
    stream->count += stream->write(stream, data, 12 * count, &width, 1);
}

// Notify the registration for a valid ticket before finishing.
void Dispatch::Finish_c82520(Ticket* ticket, void* value)
{
    if (ticket->id != 0xffff) { ticket->registration->Notify(ticket->id, value); }
    ticket->Finish(1);
}

// Notify the registration for a valid ticket before finishing.
void Dispatch::Finish_c83980(Ticket* ticket, void* value)
{
    if (ticket->id != 0xffff) { ticket->registration->Notify(ticket->id, value); }
    ticket->Finish(1);
}

// Notify the registration for a valid ticket before finishing.
void Dispatch::Finish_c87240(Ticket* ticket, void* value)
{
    if (ticket->id != 0xffff) { ticket->registration->Notify(ticket->id, value); }
    ticket->Finish(1);
}

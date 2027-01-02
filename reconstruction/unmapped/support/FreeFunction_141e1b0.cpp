// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdVector12dba20.h).
// Code origin: original reconstruction from the pinned image listing; queue locking and holder layout follow reconstruction/unmapped/support/FreeFunction_12f11d0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x141e1b0 Function141e1b0
// Adapted bodies: none
#include "FreeFunction_141e1b0.h"

// Handles a service response by recording status/message text on the result object and queueing or releasing the result entry.
void Function141e1b0(Callback_141e1b0* a_self, Response_141e1b0* a_response)
{
    a_self->entry.ptr->unk78 = a_response->unk00;
    a_self->entry.ptr->code878 = a_response->code90;

    if (a_response->code90 == 0x2000000000013ULL)
    {
        if (a_response->status18 != 0)
        {
            const char* const detail = a_response->text20.Data();
            Text60_141e1b0 formatted(FormatBuf_141e1b0().Format(
                g_twoTextFormat_141e1b0,
                GetStatusLabel_141e1b0(a_response->status18),
                detail));
            a_self->entry.ptr->SetMessage(Text200_141e1b0(formatted.Data()));
        }
    }
    else if (a_response->code90 != 0)
    {
        a_self->entry.ptr->text880 = a_response->text98;
    }
    else
    {
        a_self->HandleSuccess(&a_response->payload08);
    }

    a_self->queue.Add(std::move(a_self->entry));
}

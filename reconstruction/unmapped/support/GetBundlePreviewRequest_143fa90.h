// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Code origin: written from the pinned image listing; the steps are those of GetBundlePreviewListRequest_1440a00::Read in the merged unit, the request, response and owner classes those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetBundlePreviewRequest_143fa90: GUESS(low) STANDIN; after the converter that the function calls, whose messages carry its name
// MakeZeroedPreview, Function143ffb0: GUESS(low) STANDIN; original names are unknown
// ConvertGetBundlePreview_1454d20, BundlePreview_1453fd0, Obj12a1310, GuardedDestroyCallbacks: from the included headers, labelled there
// Adapted bodies: GetBundlePreviewRequest_143fa90::Read follows GetBundlePreviewListRequest_1440a00::Read of the merged GetBundlePreviewListRequest_1440a00.cpp
#pragma once

#include <cstring>

#include "../../leaves/GuardedDestroyCallbacks.h"
#include "FreeFunction_1454d20.h"
#include "Obj12a1310_12a1310.h"
#include "ReplyRequest.h"

// Makes the preview of a bundle and its owner. The block is zeroed first: the constructor leaves the room of its lists and
// texts alone.
inline ObjectOwner<Obj12a1310> MakeZeroedPreview(void (*a_release)(void*))
{
    void* block = gGlobalAllocFn(sizeof(Obj12a1310));
    std::memset(block, 0, sizeof(Obj12a1310));
    return ObjectOwner<Obj12a1310>(new (block) Obj12a1310(), a_release);
}

// A request for the preview of a bundle.
class GetBundlePreviewRequest_143fa90 : public ReplyRequest<ObjectOwner<Obj12a1310>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x143fa90

    // Called first with every reply. Compared as SetError in the merged FailingRequest_143ffb0.cpp, whose class has another response
    // type.
    void Function143ffb0(ServiceReply& a_reply);
};

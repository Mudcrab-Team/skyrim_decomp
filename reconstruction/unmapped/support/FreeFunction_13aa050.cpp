// Source exposure: mixed (type names in the pinned image; the pinned image listing; the included headers, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the composite update follows SequentialComposite130a960.h, the request submission follows DocumentsOperation13a4ac0_13a47b0.cpp, and the pending-count check follows LoginOperation1433140.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13aa050 LoginOperation_13aa050::Slot03
// Adapted bodies: MakeUnique_13aa050 and Stop in FreeFunction_13aa050.h, as stated there; the pending-count check follows LoginOperation1433140::Slot03 (unmapped/support/LoginOperation1433140.cpp, this project, CC0-1.0).
#include "FreeFunction_13aa050.h"

#include <utility>

// Stops if requested, submits the token request once the player is ready, completes when no child jobs remain, and updates the active child.
void LoginOperation_13aa050::Slot03()
{
    if (isStopped) {
        needsRequest = false;
        Stop();
    }

    if (needsRequest) {
        if (GetPlayer()->Function1308510(true)) {
            Slot00(MakeRequestJob_13e55a0(
                MakeUnique_13aa050<Request1414f30_13aa050>(
                    &DeleteRequest_13a6e50,
                    GetPlayer()->GetText1308c10(),
                    MakeUnique_13aa050<TokenCallback_13aa050>(
                        &DeleteCallback_13a6b10,
                        [this](TokenCallback_13aa050::Base::Params&& a_reply) { HandleReply_13aa770(std::move(a_reply)); },
                        &DestroyHandler_13abeb0)),
                CallbackQueues_13aa050(nullptr)));
            needsRequest = false;
        } else if (!GetPlayer()->Function13084a0()) {
            needsRequest = false;
            Stop();
            return;
        }
    } else {
        ChildBuffer_13aa050* const waiting = Slot08();
        const std::size_t          added = children.count;
        if (waiting->Slot05() + added == 0) {
            Complete_13ab230();
        }
    }

    SequentialComposite130a960<OtherBuffer13b6a60>::Slot03();
}

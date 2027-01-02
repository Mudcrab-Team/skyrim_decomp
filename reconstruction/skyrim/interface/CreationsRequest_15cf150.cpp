// Source exposure: mixed (the pinned image listing; its run-time type information; community headers through the included headers).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15cf150 CreationsRequest::OnContents15cf150
// Adapted bodies: none
#include "CreationsRequest_15cf150.h"

// Restarts the request that the event belongs to and gives it the content of the second detail, if that has a list.
// NOTE: the second detail is read without a test of how many there are. The original does it too.
void CreationsRequest::OnContents15cf150(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    CreationsRequest* request;
    switch (a_event) {
    case MarketplaceEvent::kEvent_25:
        request = FindById(kId_1);
        break;
    case MarketplaceEvent::kEvent_27:
        request = FindById(kId_2);
        break;
    case MarketplaceEvent::kEvent_2C:
        request = FindById(kId_7);
        break;
    default:
        return;
    }
    if (request) {
        request->Restart();
        if (a_details[1].contents) {
            request->TakeContents(a_details[1].contents, 0, true);
        }
    }
}

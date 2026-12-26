// Source exposure: mixed (the pinned image listing; its run-time type information; sibling game-code names and body, community headers and CommonLibSSE-NG bodies through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15cfbb0 CreationsRequest::Create
// 0x15cfca0 CreationsRequest::Create
// 0x15d0d10 CreationsRequest::HasName
// 0x15cfa00 CreationsRequest::FindByName
// 0x15cf220 CreationsRequest::OnContents15cf220
// 0x15cf290 CreationsRequest::OnContents15cf290
// CI hash: 0x15cfbb0 ?Create@CreationsRequest@@SAPEAV1@PEBDHH_N@Z
// CI hash: 0x15cfca0 ?Create@CreationsRequest@@SAPEAV1@PEBD_N@Z
// CI hash: 0x15d0d10 ?HasName@CreationsRequest@@QEBA_NPEBD@Z
// CI hash: 0x15cfa00 ?FindByName@CreationsRequest@@SAPEAV1@PEBD@Z
// CI hash: 0x15cf220 ?OnContents15cf220@CreationsRequest@@SAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@Z
// CI hash: 0x15cf290 ?OnContents15cf290@CreationsRequest@@SAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@Z
// Adapted bodies: none
#include "CreationsRequest_15cfbb0.h"

#include <algorithm>
#include <string>

// Makes a request and adds it to the list of all requests. The name can be a key, which is then replaced by its text.
CreationsRequest* CreationsRequest::Create(const char* a_name, std::int32_t a_id, std::int32_t a_event, bool a_localize)
{
    const char* name = a_name;
    if (a_localize) {
        name = Localize(a_name);
    }
    CreationsRequest* request = new CreationsRequest(name, a_id, a_event);
    all.Add(request);
    return request;
}

// Makes a request with a number of its own for one of two events and adds it to the list of all requests.
CreationsRequest* CreationsRequest::Create(const char* a_name, bool a_unk)
{
    CreationsRequest* request;
    if (a_unk) {
        request = new CreationsRequest(a_name, MakeId(), kNewEvent_3C);
    } else {
        request = new CreationsRequest(a_name, MakeId(), kNewEvent_3B);
    }
    all.Add(request);
    return request;
}

// Compares the two names letter by letter in lower case. A null name matches no request.
bool CreationsRequest::HasName(const char* a_name) const
{
    if (a_name) {
        const std::string other(a_name);
        return std::equal(name.begin(), name.end(), other.begin(), other.end(),
            [](char a_first, char a_second) { return tolower(a_first) == tolower(a_second); });
    }
    return false;
}

// Gives the first request with the name, or null.
CreationsRequest* CreationsRequest::FindByName(const char* a_name)
{
    for (Iterator it(all); it.Index() < all.iSize; ++it) {
        CreationsRequest* request = *it;
        if (request->HasName(a_name)) {
            return request;
        }
    }
    return nullptr;
}

// Restarts the request with the number 6 and gives it the content of the second detail, if that has a list.
// NOTE: the second detail is read without a test of how many there are. The original does it too.
void CreationsRequest::OnContents15cf220(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    CreationsRequest* request = FindById(kId_6);
    request->Restart();  // BUG: original; comes before the test for null
    if (request && a_details[1].contents) {
        request->TakeContents(a_details[1].contents, 0, true);
    }
}

// Does the same for the request with the number 0. After that it hands a number of every piece of content that the request
// has by then to Function15e3c30, also when nothing new came. It goes through a copy of the request's list.
void CreationsRequest::OnContents15cf290(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    CreationsRequest* request = FindById(kId_0);
    request->Restart();  // BUG: original; comes before the test for null
    if (request && a_details[1].contents) {
        request->TakeContents(a_details[1].contents, 0, true);
    }
    const std::vector<CreationInfo*> contents = request->contents;  // BUG: original; not tested for null here either
    for (std::size_t i = 0; i < contents.size(); ++i) {
        const CreationInfo* info = contents[i];
        if (info->unk108 != CreationInfo::kNotSet) {
            Function15e3c30(info->unk108);
        } else {
            Function15e3c30(info->unk100);
        }
    }
}

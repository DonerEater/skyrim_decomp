// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it).
// Code origin: reconstruction written from the pinned image listing, with the shape of our sibling unit 0x134e620 (unmapped/support/CreateCollectionRequest_134e620).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: ResponseHandler135d910::ReadResponse, from 0x134e620 (CreateCollectionRequest::ReadResponse); it makes its page after the lookup and stores no service error.
// 0x135d910 ResponseHandler135d910::ReadResponse
// CI hash: 0x135d910 ?ReadResponse@ResponseHandler135d910@@UEAA?AV?$UniquePtr@VServiceResponse@@@bnet@@PEAVHttpResponse@3@@Z
#include "ResponseHandler135d910.h"

#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "../wrappers/JsonCallbackExtractors.h"

// Reads a page of collections from a_http and gives the finished response to the caller, or what FailWith makes of the error when the exchange or the parsing failed.
bnet::UniquePtr<ServiceResponse> ResponseHandler135d910::ReadResponse(bnet::HttpResponse* a_http)
{
    CopyStatus(a_http);
    const std::uint64_t serviceError = GetServiceError_133fbb0(a_http->unk0C, a_http->unk10, a_http->unk1E30);
    if (a_http->Function13e0e90()) {
        return FailWith(serviceError);
    }

    void* node;
    if (JsonLookup_13e6bd0(HttpResponse_GetData(reinterpret_cast<HttpResponse13e05f0*>(a_http)), kPlatformResponse_1af2d60, &node) != 0) {
        SetResponseText(kNodeNotFound_1af2d78);
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, kMissingResponse_1af5d40);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, kMissingResponse_1af5d40);
            }
        }
        return FailWith(kMissingMember);
    }

    using Page = bnet::Mods::ListCollectionResponse;
    bnet::UniquePtr<Page> page(new (gGlobalAllocFn(sizeof(Page))) Page, &DeleteListCollectionResponse_135d280);
    Text1331110           message;
    std::uint64_t         parseError;
    ParseListCollectionResponse_14005e0(node, page.Get(), &parseError, &message);
    if (parseError != 0) {
        SetResponseText(message.text);
        return FailWith(parseError);
    }

    response->SetPage(std::move(page));
    response->error = 0;
    return bnet::UniquePtr<ServiceResponse>(response.Release(), &DeleteServiceResponse_1309e30);
}

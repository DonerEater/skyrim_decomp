// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers use names and function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing.
// Written from CreateCollectionRequest_134e620, the same function of CreateCollectionRequest.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: PublishCollectionRequest::ReadResponse, from 0x134e620 (CreateCollectionRequest::ReadResponse)
// 0x13655d0 PublishCollectionRequest::ReadResponse
// CI hash: 0x13655d0 ?ReadResponse@PublishCollectionRequest@@UEAA?AV?$UniquePtr@VServiceResponse@@@bnet@@PEAVHttpResponse@3@@Z
#include "PublishCollectionRequest_13655d0.h"

#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "../wrappers/JsonCallbackExtractors.h"

// Reads the published collection from a_http and gives the response to the caller.
bnet::UniquePtr<ServiceResponse> PublishCollectionRequest::ReadResponse(bnet::HttpResponse* a_http)
{
    CopyStatus_134ee40(a_http);
    const std::uint64_t serviceError = GetServiceError_133fbb0(a_http->unk0C, a_http->unk10, a_http->unk1E30);
    if (a_http->Function13e0e90()) {
        return FailWith(serviceError);
    }

    using bnet::Mods::Collection;
    bnet::UniquePtr<Collection> collection(new (gGlobalAllocFn(sizeof(Collection))) Collection(), &DeleteCollection_134d780);
    std::uint64_t parseError = 0;
    Text1331110   message;
    void*         node;
    if (JsonLookup_13e6bd0(HttpResponse_GetData(reinterpret_cast<HttpResponse13e05f0*>(a_http)), kPlatformResponse_1af2d60, &node) != 0) {
        SetResponseText(kNodeNotFound_1af2d78);
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, kMissingResponse_1af7880);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, kMissingResponse_1af7880);
            }
        }
        return FailWith(kMissingMember);
    }

    ParseCollection_1401190(node, collection.Get(), &parseError, &message);
    if (parseError != 0) {
        SetResponseText(message.text);
        return FailWith(parseError);
    }

    response->SetCollection(std::move(collection));
    response->error = serviceError;
    return bnet::UniquePtr<ServiceResponse>(response.Release(), &DeleteServiceResponse_1309e30);
}

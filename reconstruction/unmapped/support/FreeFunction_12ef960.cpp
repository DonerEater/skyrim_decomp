// Source exposure: mixed (the pinned image listing; the executable's run-time type information, through the included FreeFunction_12efc20.h).
// Code origin: written from the pinned image listing over the types of the merged unit unmapped/support/FreeFunction_12efc20 (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x12ef960 Function12ef960
// CI hash: 0x12ef960 ?Function12ef960@@YA?AVAsyncOperationProxy@bnet@@AEBVTextSettings1378260@@AEBVDocument1378160@@AEBVSink1378160@@AEBVCallback1378160@@@Z
// Adapted bodies: the body of Function12efce0 (unmapped/support/FreeFunction_12efc20, CC0-1.0), with other settings.
#include "FreeFunction_12ef960.h"

// Makes the request from the four parts and hands it to the client.
bnet::AsyncOperationProxy Function12ef960(const TextSettings1378260& a_settings, const Document1378160& a_document, const Sink1378160& a_sink,
    const Callback1378160& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>(
        NewRequest<Request1378260>(a_settings, a_document, a_sink, a_callback), &DeleteRequest_12ede90));
}

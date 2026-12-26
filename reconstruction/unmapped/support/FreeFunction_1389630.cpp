// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: the helpers and the body shape of 0x13892f0 (unmapped/support/FreeFunction_13892f0), with another request type and handler class.
// SPDX-License-Identifier: CC0-1.0
// 0x1389630 SendSessionRequest_1389630
// CI hash: 0x1389630 ?SendSessionRequest_1389630@@YA?AVRequestHandle@@V?$shared_ptr@VSession@@@std@@AEAVRequestHandler1389630@@@Z
// Adapted bodies: SendSessionRequest_13892f0 (unmapped/support/FreeFunction_13892f0, CC0-1.0)
#include "FreeFunction_1389630.h"

// 0x1389630
// Submits a request that carries the text of 0x1308c10 and a copy of the handler. Returns the handle of the request.
RequestHandle SendSessionRequest_1389630(std::shared_ptr<Session> a_session, RequestHandler1389630& a_handler)
{
    return Runtime::Get()->requestQueue->Submit13485b0(
        MakeRequest<0x23040, Construct_1414f30>(a_session->GetText1308c10(), a_handler.Clone()));
}

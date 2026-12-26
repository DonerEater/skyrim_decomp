// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13892f0 SendSessionRequest_13892f0
// CI hash: 0x13892f0 ?SendSessionRequest_13892f0@@YA?AVRequestHandle@@V?$shared_ptr@VSession@@@std@@AEAVRequestHandler@@@Z
// Adapted bodies: none
#include "FreeFunction_13892f0.h"

// 0x13892f0
// Submits a request that carries the text of 0x1308c10 and a copy of the handler. Returns the handle of the request.
RequestHandle SendSessionRequest_13892f0(std::shared_ptr<Session> a_session, RequestHandler& a_handler)
{
    return Runtime::Get()->requestQueue->Submit13485b0(
        MakeRequest<0x23048, Construct_1413ff0>(a_session->GetText1308c10(), a_handler.Clone()));
}

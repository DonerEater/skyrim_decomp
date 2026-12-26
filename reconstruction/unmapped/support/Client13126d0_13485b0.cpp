// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the client and its queue are declared in FreeFunction_13126d0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x13485b0 Client13126d0::Submit_13485b0
// CI hash: 0x13485b0 ?Submit_13485b0@Client13126d0@@QEAA?AVObj13109a0@@$$QEAV?$UniquePtr13126d0@VServiceRequestBase@@@@@Z
#include "Client13126d0_13485b0.h"

// Starts an operation that sends the request. When the state of the context's client is above kLastSendingState, nothing is sent and
// the result is a default proxy.
Obj13109a0 Client13126d0::Submit_13485b0(UniquePtr13126d0<ServiceRequestBase>&& a_request)
{
    if (GetContext_12fc5f0()->client->state > kLastSendingState) {
        return Obj13109a0();
    }
    UniquePtr13126d0<Operation13485b0> operation = MakeOperation_13e5690(std::move(a_request), unkB650, unk0740);
    return Start(std::move(operation));
}

// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: adapted from the matched 0x12da290 (reconstruction/unmapped/support/Obj12da290.cpp), which hands its item to the queues through a call; types and queue code read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f11d0 QueueResponse12f11d0
// CI hash: 0x12f11d0 ?QueueResponse12f11d0@@YA?AVOperation12f11d0@@_K$$QEAV?$ResponseHolder12f11d0@VResponse12f11d0@@@@@Z
// Adapted bodies: QueueResponse12f11d0 and the holder follow Obj12da290::Function12da290 and Holder12da290 in Obj12da290.cpp and .h (this project).
#include "FreeFunction_12f11d0.h"

// Makes an operation with the code, stores the code and the operation's number in the response, and queues the response.
Operation12f11d0 QueueResponse12f11d0(std::uint64_t a_code, ResponseHolder12f11d0<Response12f11d0>&& a_response)
{
    Operation12f11d0 operation(a_code);
    a_response.data->code = a_code;
    const std::uint64_t operationId = operation.unk08;
    a_response.data->operationId = operationId;
    QueuedHolder12f11d0 response(std::move(a_response));
    GetResponseQueues_133f250().Add(std::move(response));
    return operation;
}

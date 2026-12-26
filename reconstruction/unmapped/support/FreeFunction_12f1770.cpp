// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: twin of 0x12f11d0 (reconstruction/unmapped/support/FreeFunction_12f11d0.cpp); the response type and its code offset are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f1770 QueueResponse12f1770
// CI hash: 0x12f1770 ?QueueResponse12f1770@@YA?AVOperation12f11d0@@_K$$QEAV?$ResponseHolder12f11d0@VResponse12f1770@@@@@Z
// Adapted bodies: QueueResponse12f1770 from FreeFunction_12f11d0.cpp (this project).
#include "FreeFunction_12f1770.h"

// Makes an operation with the code, stores the code and the operation's number in the response, and queues the response.
Operation12f11d0 QueueResponse12f1770(std::uint64_t a_code, ResponseHolder12f11d0<Response12f1770>&& a_response)
{
    Operation12f11d0 operation(a_code);
    a_response.data->code = a_code;
    const std::uint64_t operationId = operation.unk08;
    a_response.data->operationId = operationId;
    QueuedHolder12f11d0 response(std::move(a_response));
    GetResponseQueues_133f250().Add(std::move(response));
    return operation;
}

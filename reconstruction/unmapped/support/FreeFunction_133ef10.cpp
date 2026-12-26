// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing; queue types follow FreeFunction_12f11d0.h (this project).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x133ef10 Function133ef10
#include "FreeFunction_133ef10.h"

// Binds a response to a new operation and enqueues it on the active response queue.
static inline Operation133ef10 QueueResponse_133ef10(std::uint64_t a_code, ResponseHolder133ef10<Response133ef10>&& a_response)
{
    Operation133ef10 operation(a_code);
    a_response.data->unk88 = a_code;
    const std::uint64_t operationId = operation.unk08;
    a_response.data->operationId = operationId;
    QueuedHolder133ef10 response(std::move(a_response));
    GetResponseQueues_133f250().Add(std::move(response));
    return operation;
}

// Creates a response from the factory, associates it with a new zero-code operation, and posts it to the response queues.
Operation133ef10 Function133ef10(Factory133ef10* a_factory)
{
    return QueueResponse_133ef10(0, a_factory->Create());
}

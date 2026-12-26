// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Telemetry::EventResponse: EXE_RTTI; from the type of the callback
// Handler_1addef8: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendMenuNavEvent_12ba6e0, SendMenuNavEventRequest: GUESS(low); named after the request name that the function records
// Destroy_12bd5c0, gRequestName_1addc20, MenuNavEvent_12ba6e0, MenuNavCallback, gClient_31e0138, heap, length, text: GUESS(low)
// RequestAgent, HeapBlock, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"
#include "ServiceRequest.h"

namespace bnet { namespace Telemetry {
// The answer to a telemetry event: guess: one text, laid out like the merged InlineText, which has no constructor for an empty text.
class EventResponse
{
public:
    EventResponse() : length(0)
    {
        text[0] = 0;
        heap.Clear();
    }

    HeapBlock<char> heap;         // 00
    std::size_t     length;       // 18
    char            text[0x1F8];  // 20
};
static_assert(sizeof(EventResponse) == 0x218, "EventResponse size");
}}  // namespace bnet::Telemetry

// What the caller knows about the step and what the service is told; purposes unknown.
struct MenuNavEvent_12ba6e0
{
    std::uint64_t unk00;  // 00
};

using MenuNavCallback = bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>;

// Handles the reply; it captures nothing.
struct Handler_1addef8
{
    void operator()(MenuNavCallback::Params&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12bd5c0(MenuNavCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12bd5c0

bnet::AsyncOperationProxy SendMenuNavEventRequest(Service_12e8b90* a_service, const MenuNavEvent_12ba6e0* a_event, const MenuNavCallback& a_callback);  // callee at 0x132a7c0

extern Obj1252f90* gClient_31e0138;  // global at 0x31e0138

// The name of the request; the text is not reproduced.
extern const char gRequestName_1addc20[];

std::uint64_t SendMenuNavEvent_12ba6e0(const MenuNavEvent_12ba6e0* a_info, BSPlatform::ResultCallback a_callback);  // compared: 0x12ba6e0

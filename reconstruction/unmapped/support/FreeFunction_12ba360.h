// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Handler_1adde58: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendCollectionEnableEvent_12ba360, SendCollectionEnableEventRequest: GUESS(low); named after the request name that the function records
// Destroy_12bd550, gRequestName_1addb28, CollectionEvent_12ba360, CollectionInfo_12ba360, gClient_31e0138: GUESS(low)
// RequestAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"

// What the caller knows about the collection; purposes unknown.
struct CollectionInfo_12ba360
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(CollectionInfo_12ba360, unk08) == 0x8, "CollectionInfo_12ba360::unk08 offset");

// What the service is told.
struct CollectionEvent_12ba360
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(CollectionEvent_12ba360, unk10) == 0x10, "CollectionEvent_12ba360::unk10 offset");

// Handles the reply; it captures nothing.
struct Handler_1adde58
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12bd550(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x12bd550

bnet::AsyncOperationProxy SendCollectionEnableEventRequest(Service_12e8b90* a_service, const CollectionEvent_12ba360* a_event, const bnet::VoidCallback& a_callback);  // callee at 0x1329900

extern Obj1252f90* gClient_31e0138;  // global at 0x31e0138

// The name of the request; the text is not reproduced.
extern const char gRequestName_1addb28[];

std::uint64_t SendCollectionEnableEvent_12ba360(const CollectionInfo_12ba360* a_info, BSPlatform::ResultCallback a_callback);  // compared: 0x12ba360

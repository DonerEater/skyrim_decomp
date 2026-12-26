// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Handler_1ae0480: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// DeleteCollection_12c5c70, SendDeleteCollection: GUESS(low); named after the request name that the function records
// Destroy_12cbb50, gRequestName_1adfe50: GUESS(low)
// RequestAgent, BSPlatform::BSAsyncRequest, BSPlatform::BSContentId and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "BSAsyncRequest.h"
#include "BSContentId.h"

// Handles the reply; it captures nothing.
struct Handler_1ae0480
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12cbb50(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x12cbb50

bnet::AsyncOperationProxy SendDeleteCollection(Service_12e8b90* a_service, const char* a_id, const bnet::VoidCallback& a_callback);  // callee at 0x12e0380

// The name of the request; the text is not reproduced.
extern const char gRequestName_1adfe50[];

std::uint64_t DeleteCollection_12c5c70(RequestAgent* a_agent, BSPlatform::BSContentId a_id, BSPlatform::ResultCallback a_callback);  // compared: 0x12c5c70

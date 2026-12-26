// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Handler_1ad4ad8: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// DeleteReleaseNote_1297710, SendDeleteReleaseNote: GUESS(low); named after the request name that the function records
// Destroy_129b310, gRequestName_1ad4950, ReleaseNoteId_1297710, id, locale, gClient_31e0138, unk28: GUESS(low)
// RequestAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"
#include "BSContentId.h"

// Names one release note; a partial view.
struct ReleaseNoteId_1297710
{
    BSPlatform::BSContentId id;           // 00
    std::uint8_t            unk28[0x70];  // 28
    BSStringT_5f8e60        locale;       // 98
};
static_assert(offsetof(ReleaseNoteId_1297710, locale) == 0x98, "ReleaseNoteId_1297710::locale offset");

// Handles the reply; it captures nothing.
struct Handler_1ad4ad8
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_129b310(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x129b310

bnet::AsyncOperationProxy SendDeleteReleaseNote(Service_12e8b90* a_service, const char* a_id, const char* a_locale, const bnet::VoidCallback& a_callback);  // callee at 0x12e0960

extern Obj1252f90* gClient_31e0138;  // global at 0x31e0138

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad4950[];

std::uint64_t DeleteReleaseNote_1297710(const ReleaseNoteId_1297710* a_note, BSPlatform::ResultCallback a_callback);  // compared: 0x1297710

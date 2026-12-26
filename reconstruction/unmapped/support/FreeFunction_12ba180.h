// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Handler_1adde08: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendBinaryDownloadEndEvent_12ba180, SendBinaryDownloadEndEventRequest: GUESS(low); named after the request name that the function records
// Destroy_12bd590, gRequestName_1addaf0, DownloadEvent_12ba180, DownloadInfo_12ba180, gClient_31e0138, gStandard_1adda78, GetPlatform_12e28b0, kind, platform: GUESS(low)
// RequestAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"

// What the caller knows about the download; purposes unknown.
struct DownloadInfo_12ba180
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(DownloadInfo_12ba180, unk10) == 0x10, "DownloadInfo_12ba180::unk10 offset");

// What the service is told.
struct DownloadEvent_12ba180
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    const char*   kind;      // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t platform;  // 30
};
static_assert(offsetof(DownloadEvent_12ba180, platform) == 0x30, "DownloadEvent_12ba180::platform offset");

// Handles the reply; it captures nothing.
struct Handler_1adde08
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12bd590(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x12bd590

bnet::AsyncOperationProxy SendBinaryDownloadEndEventRequest(Service_12e8b90* a_service, const DownloadEvent_12ba180* a_event, const bnet::VoidCallback& a_callback);  // callee at 0x13290e0

extern Obj1252f90* gClient_31e0138;  // global at 0x31e0138
extern const char gStandard_1adda78[];  // the kind of product; the text is not reproduced
std::uint64_t GetPlatform_12e28b0();  // callee at 0x12e28b0; the merged Leaf12e28b0.h declares it for an unnamed class

// The name of the request; the text is not reproduced.
extern const char gRequestName_1addaf0[];

std::uint64_t SendBinaryDownloadEndEvent_12ba180(const DownloadInfo_12ba180* a_info, BSPlatform::ResultCallback a_callback);  // compared: 0x12ba180

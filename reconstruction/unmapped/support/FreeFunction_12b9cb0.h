// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Handler_1addd18, Handler_1addd68: EXE_RTTI STANDIN; lambdas in the image, which have only a number for a name
// SendViewEvent_12b9cb0, SendBundleViewEvent: GUESS(low); named after the request name that the function records
// Destroy_12bd560, Destroy_12bd580, gRequestName_1adda48, gRequestName_1adda88, SendContentViewEvent, ViewInfo_12b9cb0, BundleViewEvent_12b9cb0, ContentViewEvent_12b9cb0, isBundle, kind, gClient_31e0138, gStandard_1adda78: GUESS(low)
// RequestAgent, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "AccountAgent.h"
#include "BSAsyncRequest.h"

// What the caller knows about the item; purposes unknown.
struct ViewInfo_12b9cb0
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    bool          isBundle;  // 18
};
static_assert(offsetof(ViewInfo_12b9cb0, isBundle) == 0x18, "ViewInfo_12b9cb0::isBundle offset");

// What the service is told about a bundle.
struct BundleViewEvent_12b9cb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(BundleViewEvent_12b9cb0, unk10) == 0x10, "BundleViewEvent_12b9cb0::unk10 offset");

// What the service is told about other content.
struct ContentViewEvent_12b9cb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    const char*   kind;   // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(ContentViewEvent_12b9cb0, unk20) == 0x20, "ContentViewEvent_12b9cb0::unk20 offset");

// Handles the reply about a bundle; it captures nothing.
struct Handler_1addd18
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// The same for other content.
struct Handler_1addd68
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroy the handler's wrapper where it was built. The merged VirtualTail headers of these addresses declare them for unnamed classes.
void Destroy_12bd560(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x12bd560
void Destroy_12bd580(bnet::VoidFunction::ICopyableCallable* a_callable);  // callee at 0x12bd580

bnet::AsyncOperationProxy SendBundleViewEvent(Service_12e8b90* a_service, const BundleViewEvent_12b9cb0* a_event, const bnet::VoidCallback& a_callback);  // callee at 0x13295b0

bnet::AsyncOperationProxy SendContentViewEvent(Service_12e8b90* a_service, const ContentViewEvent_12b9cb0* a_event, const bnet::VoidCallback& a_callback);  // callee at 0x132a3d0

extern Obj1252f90* gClient_31e0138;  // global at 0x31e0138
extern const char gStandard_1adda78[];  // the kind of product; the text is not reproduced

// The names of the requests; the texts are not reproduced.
extern const char gRequestName_1adda48[];
extern const char gRequestName_1adda88[];

std::uint64_t SendViewEvent_12b9cb0(const ViewInfo_12b9cb0* a_info, BSPlatform::ResultCallback a_callback);  // compared: 0x12b9cb0

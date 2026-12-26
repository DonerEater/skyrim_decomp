// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included BSUserContent.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Lambda6ac90b51, Lambda80e2e0f5, Lambda8fad2c03: EXE_RTTI STANDIN; lambdas named by the first eight characters of their RTTI name hashes
// BSPlatform::BNetResult, BSPlatform::BSContentId: EXE_RTTI; from the included headers, labelled there
// ContentService12571c0, ReportRequest12571c0, ContentRequest1257290, RequestResult12571c0, RequestCallback12571c0, Function12571c0, Function1257290, Function1257330: GUESS(low) STANDIN
// Send12b9cb0, Send12b9fa0, Send12ba180, ready, contentId, unk00, unk08, unk10, unk18, a_id, a_unk08, a_unk10, a_unk18, a_request, request, a_callback, result, kStarted, kFailed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSContentId.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// The callable of the std::function table at 0x1acd7f8. It captures nothing.
struct Lambda6ac90b51
{
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the std::function table at 0x1acd830. It captures nothing.
struct Lambda80e2e0f5
{
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// The callable of the std::function table at 0x1acd868. It captures nothing.
struct Lambda8fad2c03
{
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;
};

// What a request about a piece of content holds; the two texts and the flag are only passed on.
struct ReportRequest12571c0
{
    const char* contentId = nullptr;  // 00
    const char* unk08 = nullptr;      // 08
    const char* unk10 = nullptr;      // 10
    bool        unk18 = false;        // 18
};

// A request that needs only the content; the two texts stay empty.
struct ContentRequest1257290
{
    const char* contentId = nullptr;  // 00
    const char* unk08 = nullptr;      // 08
    const char* unk10 = nullptr;      // 10
};

using RequestCallback12571c0 = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

// Send a request and return its number, or all bits set when that failed.
std::uint64_t Send12b9cb0(const ReportRequest12571c0& a_request, RequestCallback12571c0 a_callback);   // callee at 0x12b9cb0
std::uint64_t Send12b9fa0(const ContentRequest1257290& a_request, RequestCallback12571c0 a_callback);  // callee at 0x12b9fa0
std::uint64_t Send12ba180(const ContentRequest1257290& a_request, RequestCallback12571c0 a_callback);  // callee at 0x12ba180

// How the start of a request ended.
enum class RequestResult12571c0 : std::int32_t
{
    kStarted = 0,
    kFailed = 4
};

// Starts requests about content once its flag is set; guess: the flag tells that it is ready.
class ContentService12571c0
{
public:
    RequestResult12571c0 Function12571c0(BSPlatform::BSContentId a_id, const char* a_unk08, const char* a_unk10, bool a_unk18);
    RequestResult12571c0 Function1257290(BSPlatform::BSContentId a_id);
    RequestResult12571c0 Function1257330(BSPlatform::BSContentId a_id);

    std::uint8_t unk00[9];  // 00
    bool         ready;     // 09
};
static_assert(offsetof(ContentService12571c0, ready) == 0x09, "ContentService12571c0::ready offset");

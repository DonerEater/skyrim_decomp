// Source exposure: mixed (the executable's run-time type information; the pinned image listing; declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult, BSPlatform::BSContentId: EXE_RTTI STANDIN; partial views
// InlineText_12cb050, Holder_12cb050, Payload_12cb050, ContentCallback_12cb050, LogResponse_12b1ec0, FindRequest_12b2b60, LookupCode_12b4840, ParseContentId_125b430, RemoveRequest_12b2ef0, Function12cb050: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <utility>

#include "Callback.h"

// Inline-or-heap string buffer returned inside the response payload.
struct InlineText_12cb050
{
    const char* Get() const
    {
        return (heapEnd != heapBegin) ? heapBegin : inlineBuf;
    }

    const char* heapBegin;     // 00
    const char* heapLast;      // 08
    const char* heapEnd;       // 10
    std::size_t length;        // 18
    char        inlineBuf[1];  // 20
};
static_assert(offsetof(InlineText_12cb050, heapEnd) == 0x10, "InlineText_12cb050 heapEnd offset");
static_assert(offsetof(InlineText_12cb050, inlineBuf) == 0x20, "InlineText_12cb050 inlineBuf offset");

// Owning handle holding response data and a release callback.
struct Holder_12cb050
{
    ~Holder_12cb050()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    InlineText_12cb050* data;             // 00
    void (*release)(void*);               // 08
};
static_assert(sizeof(Holder_12cb050) == 0x10, "Holder_12cb050 size");

// Response payload moved into the callback handler.
struct Payload_12cb050
{
    // noexcept: target 0x12cb050 has a __std_terminate unwind state (state 2).
    Payload_12cb050(Payload_12cb050&& a_other) noexcept;  // callee at 0x12c83a0
    ~Payload_12cb050() = default;                         // funclet calls 0x12c85e0

    std::uint64_t          requestId;  // 000
    Holder_12cb050         holder;     // 008
    std::uint64_t          result;     // 018
    bnet::HttpResponseInfo info;       // 020
    void*                  service;    // 448
};
static_assert(offsetof(Payload_12cb050, holder) == 0x008, "Payload_12cb050 holder offset");
static_assert(offsetof(Payload_12cb050, result) == 0x018, "Payload_12cb050 result offset");
static_assert(offsetof(Payload_12cb050, info) == 0x020, "Payload_12cb050 info offset");
static_assert(sizeof(Payload_12cb050) == 0x450, "Payload_12cb050 size");

namespace BSPlatform {

enum BNetResult : int;

// Content identifier passed by value to the async request callback.
class BSContentId
{
public:
    BSContentId(const BSContentId& a_other);  // callee at 0x584b00
    explicit BSContentId(const char* a_text); // callee at 0x125ac30
    ~BSContentId();                           // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(BSContentId) == 0x28, "BSContentId size");

// Polymorphic base of pending async requests.
class BSAsyncRequestBase
{
public:
    virtual ~BSAsyncRequestBase();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(BSAsyncRequestBase) == 0x48, "BSAsyncRequestBase size");

// Typed async request storing a completion callback.
template <class Function>
class BSAsyncRequest : public BSAsyncRequestBase
{
public:
    ~BSAsyncRequest() override;

    Function callback;  // 48
};

}  // namespace BSPlatform

using ContentCallback_12cb050 = std::function<void(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId)>;
static_assert(offsetof(BSPlatform::BSAsyncRequest<ContentCallback_12cb050>, callback) == 0x48, "BSAsyncRequest callback offset");

void                     LogResponse_12b1ec0(std::uint64_t a_id, std::uint64_t a_result, const bnet::HttpResponseInfo* a_info);  // callee at 0x12b1ec0
void*                    FindRequest_12b2b60(std::uint64_t a_id);                                                                // callee at 0x12b2b60
std::uint32_t            LookupCode_12b4840(const void* a_result);                                                               // callee at 0x12b4840
BSPlatform::BSContentId  ParseContentId_125b430(const char* a_text);                                                             // callee at 0x125b430
void                     RemoveRequest_12b2ef0(std::uint64_t a_id);                                                              // callee at 0x12b2ef0

// Dispatches a completed response to the matching pending async request.
void Function12cb050(void* a_self, Payload_12cb050&& a_params);  // compared: 0x12cb050

// Source exposure: mixed (the pinned image listing; the image's run-time type information, through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult: declared in std/StdCallableCopyMove2.h
// CancelRequest5fe6a0, a_id, kCancelled, Request5fe6a0, id, context, callback, unk58, data, unk88: GUESS(low)
// RequestData5fe6a0, items, capacity, count: GUESS(low) STANDIN; an array of the game's kind, its elements are not known
// RequestList5fe6a0, Find, requests, g_requests3211b00: GUESS(low); RegistryData5fee70 in unmapped/support/FreeFunction_5fee70.h is the same list
// Platform610850, g_platform31e0138: declared in unmapped/support/Platform610850.h
// Function5fee70: GUESS(low); named as in unmapped/support/FreeFunction_5fee70.h, where the id is a pointer; this declaration and the list are kept apart from that header because it knows an entry only by its key
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "../../std/StdCallableCopyMove2.h"
#include "Platform610850.h"

// What a request has received so far.
struct RequestData5fe6a0
{
    void*         items;     // 00
    std::uint64_t capacity;  // 08
    std::uint32_t count;     // 10
};
static_assert(sizeof(RequestData5fe6a0) == 0x18, "RequestData5fe6a0 size");

// A request to the online services that has not been answered yet.
struct Request5fe6a0
{
    std::uint64_t                                                                        id;       // 00
    std::shared_ptr<void>                                                                context;  // 08
    std::function<void(BSPlatform::BNetResult, std::uint64_t, const RequestData5fe6a0&)> callback; // 18
    std::uint64_t                                                                        unk58[3]; // 58
    RequestData5fe6a0                                                                    data;     // 70
    std::uint64_t                                                                        unk88[6]; // 88
};
static_assert(sizeof(Request5fe6a0) == 0xB8, "Request5fe6a0 size");
static_assert(offsetof(Request5fe6a0, callback) == 0x18, "callback offset");
static_assert(offsetof(Request5fe6a0, data) == 0x70, "data offset");

// The requests that have not been answered yet.
struct RequestList5fe6a0
{
    // The first request with the id, or null.
    Request5fe6a0* Find(std::uint64_t a_id) const
    {
        const std::uint32_t size = count;
        for (std::uint32_t i = 0; i < size; ++i) {
            if (requests[i]->id == a_id) {
                return requests[i];
            }
        }
        return nullptr;
    }

    Request5fe6a0** requests;  // 00
    std::uint64_t   capacity;  // 08
    std::uint32_t   count;     // 10
};

extern RequestList5fe6a0 g_requests3211b00;  // data at 0x3211b00

// Removes a request from the list and frees it.
void Function5fee70(std::uint64_t a_id);  // callee at 0x5fee70

// Gives up a waiting request and tells its callback. False if there is no such request.
bool CancelRequest5fe6a0(std::uint64_t a_id);  // compared: 0x5fe6a0

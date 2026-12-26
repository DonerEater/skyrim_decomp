// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SendSessionRequest_13892f0, RequestHandler, Session, RequestHandle, RequestQueue, Runtime, NewRequest, MakeRequest: GUESS(low); the image names none of them
// bnet::UniquePtr: declared and labelled in UniquePtr.h; that this is that class is inferred
// Get, Clone, GetText1308c10, GetText1308af0, Submit13485b0, VFunc01, VFunc02, id, requestQueue, unk0000, unk1A58, unk1A60, unk1A68, unk10, unk18, unk20: GUESS(low)
#pragma once

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "../leaves/StaticDataReaders.h"
#include "../wrappers/AllocTailConstruct2Wrappers2.h"
#include "UniquePtr.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

// Receives the answer to a request. Each request keeps a copy of its own.
class RequestHandler
{
public:
    virtual ~RequestHandler();                             // 00
    virtual void VFunc01();                                // 01
    virtual void VFunc02();                                // 02
    virtual bnet::UniquePtr<RequestHandler> Clone() = 0;  // 03
};

// A session whose texts go into the requests; only the two functions that read them are declared.
class Session
{
public:
    char* GetText1308c10();  // callee at 0x1308c10
    char* GetText1308af0();  // callee at 0x1308af0
};

// Refers to a request that was submitted.
class RequestHandle
{
public:
    virtual ~RequestHandle();  // 00

    std::int64_t id;      // 08
    void* unk10;          // 10
    void* unk18;          // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(RequestHandle) == 0x28, "request handle size");

class RequestQueue
{
public:
    // Returns an empty handle when the queue's state is above 2.
    RequestHandle Submit13485b0(bnet::UniquePtr<ConditionalVirtualCall>&& a_request);  // callee at 0x13485b0
};

// The library's one runtime object; only its request queue is declared.
class Runtime
{
public:
    // The merged reader of the global returns the address as a number.
    static Runtime* Get() { return reinterpret_cast<Runtime*>(StaticDataReaders::ReadStatic12fc5f0()); }

    std::uint8_t unk0000[0x1A58];  // 0000
    void* unk1A58;                 // 1A58; the head of a tree that 0x12fc470 searches
    std::uint64_t unk1A60;         // 1A60
    void* unk1A68;                 // 1A68; the lock that 0x12fc470 holds meanwhile
    RequestQueue* requestQueue;    // 1A70
};
static_assert(offsetof(Runtime, requestQueue) == 0x1A70, "requestQueue offset");

// Allocates a request and constructs it from a text and a handler.
template <std::size_t Size, void* (*Construct)(void*, void*, void*), class Handler>
inline ConditionalVirtualCall* NewRequest(char* const& a_text, bnet::UniquePtr<Handler>& a_handler)
{
    void* memory = gAllocFn_3356368(Size);
    return static_cast<ConditionalVirtualCall*>(Construct(memory, a_text, &a_handler));
}

// Creates a request together with the function that frees it, 0x12ede90.
template <std::size_t Size, void* (*Construct)(void*, void*, void*), class Text, class Handler>
inline bnet::UniquePtr<ConditionalVirtualCall> MakeRequest(Text&& a_text, bnet::UniquePtr<Handler>&& a_handler)
{
    return bnet::UniquePtr<ConditionalVirtualCall>(
        NewRequest<Size, Construct>(std::forward<Text>(a_text), a_handler), &ConditionalCallAt12ede90);
}

RequestHandle SendSessionRequest_13892f0(std::shared_ptr<Session> a_session, RequestHandler& a_handler);  // compared: 0x13892f0

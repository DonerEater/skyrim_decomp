// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it).
// Code origin: reconstruction written from the pinned image listing, following our sibling unit 0x135d910 (unmapped/support/ResponseHandler135d910).
// SPDX-License-Identifier: CC0-1.0
// ResponseHandler135e9c0, kMissingResponse_1af6110: GUESS(low) STANDIN; about the class name see ResponseHandler135d910.h
// ListContentResponse: EXE_RTTI STANDIN; the callback of these requests takes a UniquePtr to it
// Content_135e680, DeleteListContentResponse_135e0d0, ParseListContentResponse_14006e0: GUESS(low) STANDIN
#pragma once

#include "ResponseHandler135d910.h"

// One of the contents on a page, 0x5768 bytes long; only pointers to it are used here.
struct Content_135e680;

namespace bnet
{
namespace Mods
{
    // One page of contents.
    class ListContentResponse
    {
    public:
        PageInfo                   info;   // 00
        PageItems<Content_135e680> items;  // 28
    };
    static_assert(offsetof(ListContentResponse, items) == 0x28, "ListContentResponse items offset");
    static_assert(sizeof(ListContentResponse) == 0x40, "ListContentResponse size");
}
}
static_assert(sizeof(PageResponse<bnet::Mods::ListContentResponse>) == 0x4D0, "PageResponse size");
static_assert(offsetof(PageResponse<bnet::Mods::ListContentResponse>, error) == 0x90, "PageResponse error offset");
static_assert(offsetof(PageResponse<bnet::Mods::ListContentResponse>, isParsed) == 0x4C8, "PageResponse isParsed offset");
static_assert(sizeof(PageRequest<bnet::Mods::ListContentResponse>) == 0x23040, "PageRequest size");
static_assert(offsetof(PageRequest<bnet::Mods::ListContentResponse>, response) == 0x23028, "PageRequest response offset");

// Destroys the items and frees the page. The merged FreeFunction_135e0d0.h declares it as Function135e0d0 for Object135e0d0, which has only
// an untyped pointer where the item list begins. A UniquePtr of the page does not accept a function with that parameter as its deleter.
void DeleteListContentResponse_135e0d0(bnet::Mods::ListContentResponse* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseListContentResponse_14006e0(void* a_node, bnet::Mods::ListContentResponse* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service for one page of contents.
class ResponseHandler135e9c0 : public PageRequest<bnet::Mods::ListContentResponse>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x135e9c0
};

extern const char kMissingResponse_1af6110[];  // what is logged when the result is missing

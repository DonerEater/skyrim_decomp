// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it).
// Code origin: reconstruction written from the pinned image listing, following our sibling unit 0x135d910 (unmapped/support/ResponseHandler135d910).
// SPDX-License-Identifier: CC0-1.0
// ResponseHandler1367810, kMissingResponse_1af81f0: GUESS(low) STANDIN; about the class name see ResponseHandler135d910.h
// ListBundlesResponse: EXE_RTTI STANDIN; the callback of these requests takes a UniquePtr to it
// Bundle_1354440, DeleteListBundlesResponse_1367040, ParseListBundlesResponse_1400460: GUESS(low) STANDIN
#pragma once

#include "ResponseHandler135d910.h"

// One of the bundles on a page, 0x59A8 bytes long; only pointers to it are used here.
struct Bundle_1354440;

namespace bnet
{
namespace Mods
{
    // One page of bundles.
    class ListBundlesResponse
    {
    public:
        PageInfo                  info;   // 00
        PageItems<Bundle_1354440> items;  // 28
    };
    static_assert(offsetof(ListBundlesResponse, items) == 0x28, "ListBundlesResponse items offset");
    static_assert(sizeof(ListBundlesResponse) == 0x40, "ListBundlesResponse size");
}
}
static_assert(sizeof(PageResponse<bnet::Mods::ListBundlesResponse>) == 0x4D0, "PageResponse size");
static_assert(offsetof(PageResponse<bnet::Mods::ListBundlesResponse>, error) == 0x90, "PageResponse error offset");
static_assert(offsetof(PageResponse<bnet::Mods::ListBundlesResponse>, isParsed) == 0x4C8, "PageResponse isParsed offset");
static_assert(sizeof(PageRequest<bnet::Mods::ListBundlesResponse>) == 0x23040, "PageRequest size");
static_assert(offsetof(PageRequest<bnet::Mods::ListBundlesResponse>, response) == 0x23028, "PageRequest response offset");

// Destroys the items and frees the page. The merged FreeFunction_1367040.h declares it as Function1367040 for Object1367040, which has only
// an untyped pointer where the item list begins. A UniquePtr of the page does not accept a function with that parameter as its deleter.
void DeleteListBundlesResponse_1367040(bnet::Mods::ListBundlesResponse* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseListBundlesResponse_1400460(void* a_node, bnet::Mods::ListBundlesResponse* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service for one page of bundles.
class ResponseHandler1367810 : public PageRequest<bnet::Mods::ListBundlesResponse>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x1367810
};

extern const char kMissingResponse_1af81f0[];  // what is logged when the result is missing

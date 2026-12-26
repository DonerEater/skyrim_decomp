// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it).
// Code origin: reconstruction written from the pinned image listing, following our sibling unit 0x135d910 (unmapped/support/ResponseHandler135d910).
// SPDX-License-Identifier: CC0-1.0
// ResponseHandler136a380, kMissingResponse_1af8910: GUESS(low) STANDIN; about the class name see ResponseHandler135d910.h
// SearchCuratedListsResponse: EXE_RTTI STANDIN; the callback of these requests takes a UniquePtr to it
// CuratedList_1359ff0, DeleteSearchCuratedListsResponse_1369c10, ParseSearchCuratedListsResponse_14015d0: GUESS(low) STANDIN
#pragma once

#include "ResponseHandler135d910.h"

// One of the curated lists on a page, 0xCF8 bytes long; only pointers to it are used here.
struct CuratedList_1359ff0;

namespace bnet
{
namespace Mods
{
    // One page of curated lists.
    class SearchCuratedListsResponse
    {
    public:
        PageItems<CuratedList_1359ff0> items;  // 00
        PageInfo                       info;   // 18
    };
    static_assert(offsetof(SearchCuratedListsResponse, info) == 0x18, "SearchCuratedListsResponse info offset");
    static_assert(sizeof(SearchCuratedListsResponse) == 0x40, "SearchCuratedListsResponse size");
}
}
static_assert(sizeof(PageResponse<bnet::Mods::SearchCuratedListsResponse>) == 0x4D0, "PageResponse size");
static_assert(offsetof(PageResponse<bnet::Mods::SearchCuratedListsResponse>, error) == 0x90, "PageResponse error offset");
static_assert(offsetof(PageResponse<bnet::Mods::SearchCuratedListsResponse>, isParsed) == 0x4C8, "PageResponse isParsed offset");
static_assert(sizeof(PageRequest<bnet::Mods::SearchCuratedListsResponse>) == 0x23040, "PageRequest size");
static_assert(offsetof(PageRequest<bnet::Mods::SearchCuratedListsResponse>, response) == 0x23028, "PageRequest response offset");

// Destroys the items and frees the page. The merged GuardedDestroyCallbacks.h declares it for an untyped pointer.
void DeleteSearchCuratedListsResponse_1369c10(bnet::Mods::SearchCuratedListsResponse* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseSearchCuratedListsResponse_14015d0(void* a_node, bnet::Mods::SearchCuratedListsResponse* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service for one page of curated lists.
class ResponseHandler136a380 : public PageRequest<bnet::Mods::SearchCuratedListsResponse>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x136a380
};

extern const char kMissingResponse_1af8910[];  // what is logged when the result is missing

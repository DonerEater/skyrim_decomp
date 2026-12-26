// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it).
// Code origin: reconstruction written from the pinned image listing, with the shape of our sibling unit 0x134e620 (unmapped/support/CreateCollectionRequest_134e620).
// SPDX-License-Identifier: CC0-1.0
// ResponseHandler135d910: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// PageRequest, ReadResponse, FailWith, CopyStatus, SetResponseText, response, PageResponse, SetPage, page, error, httpStatus, platformCode, statusText, text, isParsed: GUESS(low) STANDIN
// PageInfo, PageItems, begin, end, capacityEnd, items, info, kMissingResponse_1af5d40: GUESS(low) STANDIN
// ListCollectionResponse: EXE_RTTI STANDIN; the callback of these requests takes a UniquePtr to it
// Collection_134e120, DeleteListCollectionResponse_135d280, ParseListCollectionResponse_14005e0: GUESS(low) STANDIN
// unkNN members and Unk_NN functions: not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "ServiceRequest.h"
#include "ServiceResponse.h"

// Where a page lies in the whole result: five numbers of the reply.
struct PageInfo
{
    std::uint64_t unk00 = 0;  // 00
    std::uint64_t unk08 = 0;  // 08
    std::uint64_t unk10 = 0;  // 10
    std::uint64_t unk18 = 0;  // 18
    std::uint64_t unk20 = 0;  // 20
};
static_assert(sizeof(PageInfo) == 0x28, "PageInfo size");

// The items of a page, as the functions that destroy them see the list. guess: a vector of the service's own library.
template <class Item>
struct PageItems
{
    Item* begin = nullptr;        // 00
    Item* end = nullptr;          // 08
    Item* capacityEnd = nullptr;  // 10
};

// The response that is filled in with one page of items.
template <class Page>
class PageResponse : public ServiceResponse
{
public:
    // Takes over a parsed page.
    void SetPage(bnet::UniquePtr<Page>&& a_page)
    {
        page = std::move(a_page);
        isParsed = true;
    }

    std::int64_t          unk078;        // 078
    bnet::UniquePtr<Page> page;          // 080
    std::uint64_t         error;         // 090
    std::int32_t          httpStatus;    // 098
    std::int32_t          platformCode;  // 09C
    Text1331110           statusText;    // 0A0
    Text1331110           text;          // 2B0
    std::uint64_t         unk4C0;        // 4C0
    bool                  isParsed;      // 4C8
};

// The part that the requests for one kind of page share. The merged ServiceRequest.h describes the same
// table and members, but leaves out the parameters and results of slots 03 and 04, which are used here.
template <class Page>
class PageRequest
{
public:
    virtual ~PageRequest();                                                                 // 00
    virtual std::uint64_t                    GetUnk23038() const;                           // 01
    virtual void                             Unk_02();                                      // 02
    virtual bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) = 0;  // 03
    virtual bnet::UniquePtr<ServiceResponse> FailWith(std::uint64_t a_error);               // 04
    virtual const char*                      GetResponseText() const;                       // 05
    virtual void                             SetResponseText(const char* a_text);           // 06

    // Stores the codes and the text of a_http in the response, then sets the response's own text.
    // Every kind of page has its own copy: 0x135dca0, 0x135ef90, 0x1368090 and 0x136a8c0.
    void CopyStatus(const bnet::HttpResponse* a_http);

    std::uint8_t                        unk00008[0x3B0];    // 00008
    InlineText<wchar_t, 0x7D0>          unk003B8;           // 003B8
    std::uint8_t                        unk01378[0x20C40];  // 01378
    RequestBody                         body;               // 21FB8
    bnet::UniquePtr<PageResponse<Page>> response;           // 23028
    std::uint64_t                       unk23038;           // 23038
};

// One of the collections on a page, 0xED0 bytes long; only pointers to it are used here.
struct Collection_134e120;

namespace bnet
{
namespace Mods
{
    // One page of collections.
    class ListCollectionResponse
    {
    public:
        PageItems<Collection_134e120> items;  // 00
        PageInfo                      info;   // 18
    };
    static_assert(offsetof(ListCollectionResponse, info) == 0x18, "ListCollectionResponse info offset");
    static_assert(sizeof(ListCollectionResponse) == 0x40, "ListCollectionResponse size");
}
}
static_assert(sizeof(PageResponse<bnet::Mods::ListCollectionResponse>) == 0x4D0, "PageResponse size");
static_assert(offsetof(PageResponse<bnet::Mods::ListCollectionResponse>, error) == 0x90, "PageResponse error offset");
static_assert(offsetof(PageResponse<bnet::Mods::ListCollectionResponse>, isParsed) == 0x4C8, "PageResponse isParsed offset");
static_assert(sizeof(PageRequest<bnet::Mods::ListCollectionResponse>) == 0x23040, "PageRequest size");
static_assert(offsetof(PageRequest<bnet::Mods::ListCollectionResponse>, response) == 0x23028, "PageRequest response offset");

// Destroys the items and frees the page. The merged GuardedDestroyCallbacks.h declares it for an untyped pointer.
void DeleteListCollectionResponse_135d280(bnet::Mods::ListCollectionResponse* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseListCollectionResponse_14005e0(void* a_node, bnet::Mods::ListCollectionResponse* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service for one page of collections.
class ResponseHandler135d910 : public PageRequest<bnet::Mods::ListCollectionResponse>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x135d910
};

extern const char kMissingResponse_1af5d40[];  // what is logged when the result is missing

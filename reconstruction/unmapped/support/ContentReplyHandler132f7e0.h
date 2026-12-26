// Source exposure: mixed (community headers; the pinned image's RTTI and listing; through the included BSUserContent.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentSearch132f7e0, ContentReply132f7e0, ContentReplyHandler132f7e0, ContentQuery132f7e0, ShortContentQuery132f7e0, FoundContent132f7e0, SetNumber, AddResults, RequestPage, OnReply, onResult, query, results, userData, pageIndex, limit, page, search, content, error, texts, a_reply, a_found, a_search, a_optional, a_value, a_source, a_error, a_texts, unk000, unk030: GUESS(low) STANDIN; the classes and their names are not known
// Invoke12b1ec0: GUESS(low) STANDIN; Leaf12b1ec0::Invoke of unmapped/leaves/Leaf12b1ec0.h with the arguments it gets here
// Owner133a0c0: GUESS(low) STANDIN; an optional number, declared in the included header
// Cleanup: GUESS(low) STANDIN; declared in the included header
// Function12b4840: GUESS(low) STANDIN; declared in the included header
// BSPlatform::BNetResult, BSPlatform::BSUserContent: EXE_RTTI; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "BSUserContent.h"
#include "Cleanup_1382b50.h"
#include "FreeFunction_12b4840.h"
#include "Owner133a0c0_133a0c0.h"

// Called with the parts of every reply.
void Invoke12b1ec0(const void* a_source, const void* a_error, const std::uint8_t* a_texts);  // callee at 0x12b1ec0

// Sets an optional number, which may have a value already.
inline void SetNumber(Owner133a0c0& a_optional, const std::uint64_t& a_value)
{
    if (a_optional.unk08) {
        a_optional.Function133a0c0()->unk00 = a_value;
    } else {
        a_optional.unk00 = a_value;
        a_optional.unk08 = true;
    }
}

// The user content of one page of a reply.
template <class Query>
struct FoundContent132f7e0;

// A reply of the service. The merged Obj133a5c0.h and Obj133a8d0.h have it as Payload133a5c0 and Payload133a8d0, where
// the content and its cleanup function are a pointer and a size.
struct ContentReply132f7e0
{
    const void*  unk000;        // 000
    Cleanup      content;       // 008, the found content
    const void*  error;         // 018, null when the request succeeded
    std::uint8_t texts[0x430];  // 020
};
static_assert(sizeof(ContentReply132f7e0) == 0x450, "ContentReply132f7e0 size");

// What to look for.
template <std::size_t Size>
struct ContentQuery132f7e0
{
    std::uint8_t unk000[0x20];         // 000
    Owner133a0c0 page;                 // 020
    std::uint8_t unk030[Size - 0x30];  // 030
};

// A search for user content that asks for one page after the other.
template <class Query>
class ContentSearch132f7e0
{
public:
    // Adds the content of one page to the results. Returns whether the search is finished.
    bool AddResults(const FoundContent132f7e0<Query>* a_found);  // callees at 0x133d1a0 and 0x133cfc0

    // Asks for the page the query names.
    static void RequestPage(std::shared_ptr<ContentSearch132f7e0> a_search);  // callees at 0x133cb80 and 0x133ca10

    std::uint64_t unk000;  // 000

    // Gets the outcome, userData and the results.
    std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>&)> onResult;  // 008

    Query query;                                  // 048
    BSTArray<BSPlatform::BSUserContent> results;  // after the query, whose size differs between the searches
    std::uint64_t userData;
    std::uint64_t pageIndex;
    std::uint32_t limit;  // AddResults compares the number of results with it
};

// Takes the replies for a search and keeps the search alive until then.
template <class Query>
class ContentReplyHandler132f7e0
{
public:
    // Hands the results on when the search failed or is finished; asks for the next page otherwise.
    void OnReply(ContentReply132f7e0 a_reply)
    {
        Invoke12b1ec0(a_reply.unk000, a_reply.error, a_reply.texts);
        if (!a_reply.error) {
            if (search->AddResults(static_cast<const FoundContent132f7e0<Query>*>(a_reply.content.object))) {
                search->onResult(BSPlatform::BNetResult(0), search->userData, search->results);
            } else {
                ++search->pageIndex;
                SetNumber(search->query.page, search->pageIndex);
                ContentSearch132f7e0<Query>::RequestPage(search);
            }
        } else {
            const auto result = static_cast<BSPlatform::BNetResult>(Function12b4840(a_reply.error));
            search->onResult(result, search->userData, search->results);
        }
    }

    std::shared_ptr<ContentSearch132f7e0<Query>> search;  // 00
};

using ShortContentQuery132f7e0 = ContentQuery132f7e0<0x638>;
static_assert(offsetof(ContentSearch132f7e0<ShortContentQuery132f7e0>, results) == 0x680, "results offset");

extern template void ContentReplyHandler132f7e0<ShortContentQuery132f7e0>::OnReply(ContentReply132f7e0);  // compared: 0x132f7e0

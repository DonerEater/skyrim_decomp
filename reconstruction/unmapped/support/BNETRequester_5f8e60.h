// Source exposure: mixed (the pinned image listing; the image's RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSStringT_5f8e60, BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::BSUserContentCollection: declared in the included BSUserContent.h, labelled there
// BSPlatform::Vccs::BundlePreviewInfo: EXE_RTTI; the name comes from a std::function table
// BNETRequester, BNETRequester::RequestResponse, BNETRequester::StringListRequestResponse, BNETRequester::EntitlementListRequestResponse, BNETRequester::ModListRequestResponse, BNETRequester::CreationListRequestResponse, BNETRequester::ModRequestResponse, BNETRequester::CreationRequestResponse, BNETRequester::CollectionRequestResponse, BNETRequester::BundlePreviewRequestResponse, BNETRequester::UInt32ListRequestResponse, BNETRequester::LegalDocumentListRequestResponse, BNETRequester::CollectionListRequestResponse: EXE_RTTI
// BSTArray_5f8e60, BSTArray_5f8e60::data, BSTArray_5f8e60::capacity, BSTArray_5f8e60::size: STANDIN GUESS(low); after BSTArray of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// BSCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the included header
// BNETRequester::Details, BNETRequester::Request, BNETRequester::ResponseQueue, BNETRequester::ResponseQueue::Push, BNETRequester::PendingRequests, BNETRequester::PendingRequests::Take_5f7950, BNETRequester::instance_32049c0, Form32049c0, BNETRequester::pending, BNETRequester::responses, first, unk08, lock, name, result, details, items: GUESS(low)
// BNETRequester::QueueStringList, BNETRequester::QueueEntitlementList, BNETRequester::QueueModList, BNETRequester::QueueCreationList, BNETRequester::QueueModResponse, BNETRequester::QueueCreationResponse, BNETRequester::QueueCollectionResponse, BNETRequester::QueueBundlePreviewResponse: GUESS(low); no symbol names them, each queues the response its name mentions
// a_unk00, a_name: GUESS(low)
// Entitlement_5fbbc0, Content_5fbd30: GUESS(low); the elements of the lists, never defined here
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"
#include "../../bscore/MemoryManager.h"
#include "BSUserContent.h"

// The program's own operator new takes its memory from the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// An engine array that copies its elements. The merged BSTArray (bscore/BSTArray.h) has no copy constructor.
template <class T>
class BSTArray_5f8e60
{
public:
    BSTArray_5f8e60(const BSTArray_5f8e60& a_other);  // callee at 0x5ac9f0, 0x5fbbc0 or 0x5fbd30, by element type
    ~BSTArray_5f8e60();                               // declared only

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

namespace BSPlatform
{
namespace Vccs
{
class BundlePreviewInfo;
}  // namespace Vccs
}  // namespace BSPlatform

class Entitlement_5fbbc0;
class Content_5fbd30;
class Form32049c0;

// Sends requests to the online service and keeps the responses until the game asks for them.
class BNETRequester
{
public:
    // What a request carries over to its response unchanged.
    struct Details
    {
        std::uint32_t    unk00;  // 00
        std::uint32_t    unk04;  // 04
        BSStringT_5f8e60 unk08;  // 08
    };

    // What is known about a request when its answer arrives.
    struct Request
    {
        Request();  // callee at 0x5fbe40
        // Defined beside its one user, in unmapped/support/Owner5f6f50.h.
        Request(std::uint32_t a_unk00, const char* a_name);

        std::uint32_t    unk00;    // 00
        BSStringT_5f8e60 name;     // 08
        Details          details;  // 18
    };

    struct RequestResponse
    {
        RequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result)
            : unk00(a_unk00), name(a_name), result(a_result)
        {}

        std::uint32_t    unk00;    // 00
        BSStringT_5f8e60 name;     // 08
        std::uint32_t    result;   // 18; the number of a BSPlatform::BNetResult
        Details          details;  // 20
    };

    struct StringListRequestResponse;
    struct EntitlementListRequestResponse;
    struct ModListRequestResponse;
    struct CreationListRequestResponse;
    struct ModRequestResponse;
    struct CreationRequestResponse;
    struct CollectionRequestResponse;
    struct BundlePreviewRequestResponse;
    struct UInt32ListRequestResponse;
    struct LegalDocumentListRequestResponse;
    struct CollectionListRequestResponse;

    // The responses that wait for the game.
    class ResponseQueue
    {
    public:
        void Push(std::shared_ptr<RequestResponse> a_response);  // callee at 0x5f7ea0

        void*             first;  // 00
        BSCriticalSection lock;   // 08
    };

    // The requests that have no answer yet.
    class PendingRequests
    {
    public:
        // Removes the request made for a_form and copies it to a_request; false when there is none.
        bool Take_5f7950(Form32049c0* a_form, Request& a_request);  // callee at 0x5f7950

        void*             first;  // 00
        void*             unk08;  // 08
        BSCriticalSection lock;   // 10
    };

    void QueueStringList(std::uint32_t a_result, const Request& a_request, const BSTArray_5f8e60<BSStringT_5f8e60>& a_items);         // compared: 0x5f8e60
    void QueueEntitlementList(std::uint32_t a_result, const Request& a_request, const BSTArray_5f8e60<Entitlement_5fbbc0>& a_items);  // compared: 0x5f9000
    void QueueModList(std::uint32_t a_result, const Request& a_request, const BSTArray_5f8e60<Content_5fbd30>& a_items);              // compared: 0x5f9440
    void QueueCreationList(std::uint32_t a_result, const Request& a_request, const BSTArray_5f8e60<Content_5fbd30>& a_items);         // compared: 0x5f9780
    void QueueModResponse(BSPlatform::BNetResult a_result, const Request& a_request, const BSPlatform::BSUserContent& a_content);                        // compared: 0x5f92a0
    void QueueCreationResponse(BSPlatform::BNetResult a_result, const Request& a_request, const BSPlatform::BSUserContent& a_content);                   // compared: 0x5f95e0
    void QueueCollectionResponse(BSPlatform::BNetResult a_result, const Request& a_request, const BSPlatform::BSUserContentCollection& a_content);       // compared: 0x5f9920
    void QueueBundlePreviewResponse(BSPlatform::BNetResult a_result, const Request& a_request, const BSPlatform::Vccs::BundlePreviewInfo& a_content);  // compared: 0x5f9d00

    static BNETRequester* instance_32049c0;

    std::uint64_t    unk00;      // 00
    PendingRequests  pending;    // 08
    std::uint32_t    unk40;      // 40
    std::uint32_t    unk44;      // 44
    ResponseQueue    responses;  // 48
    std::uint64_t    unk78;      // 78
    BSStringT_5f8e60 unk80;      // 80
};
static_assert(sizeof(BNETRequester::Details) == 0x18, "Details size");
static_assert(offsetof(BNETRequester::Request, details) == 0x18, "Request::details offset");
static_assert(offsetof(BNETRequester::RequestResponse, details) == 0x20, "RequestResponse::details offset");
static_assert(sizeof(BNETRequester::RequestResponse) == 0x38, "RequestResponse size");
static_assert(offsetof(BNETRequester, responses) == 0x48, "BNETRequester::responses offset");
static_assert(offsetof(BNETRequester, unk80) == 0x80, "BNETRequester::unk80 offset");

// The response to a request for a list of texts.
struct BNETRequester::StringListRequestResponse : BNETRequester::RequestResponse
{
    StringListRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const BSTArray_5f8e60<BSStringT_5f8e60>& a_items)
        : RequestResponse(a_unk00, a_name, a_result), items(a_items)
    {}

    BSTArray_5f8e60<BSStringT_5f8e60> items;  // 38
};
static_assert(sizeof(BNETRequester::StringListRequestResponse) == 0x50, "StringListRequestResponse size");

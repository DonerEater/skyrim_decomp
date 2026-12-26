// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: the shape of the compared bodies follows unmapped/support/FreeFunction_1325c60.cpp and FreeFunction_1321020.cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which are not merged yet; the tests of the parameters, the log step and the requests are written from the pinned image listing.
// Adapted bodies: the compared bodies, from unmapped/support/FreeFunction_1325c60.cpp and FreeFunction_1321020.cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// CollectionCallback, ContentCallback: GUESS(low); short names for callback types
// Response12db260, Response12db470, unk000, unk5E8: GUESS(low) STANDIN; no table of either callback type is in the image, so the real names of the responses are not known
// FailRequest_12db260, FailRequest_12db470, kInvalidParameter: GUESS(low)
// CollectionMediaParams, ContentMediaParams, ContentStatusParams, collectionId, mediaId: GUESS(low) STANDIN; the names follow the paths that the constructors use
// contentId: OBSERVED; the image's messages name the parameter so
// CollectionMediaRequest134b2f0, ContentMediaRequest134c8b0, ContentStatusRequest136e750, VerificationRequest13bb920: GUESS(low) STANDIN; the names follow the paths that the constructors use
// DeleteRequest_12d6e40, DeleteRequest_12d6ec0, DeleteRequest_12d7a40: GUESS(low)
// Text_1ae3b40, Text_1ae3b68, kLogLevel: GUESS(low)
// Function12de4c0, Function12df100, Function12e8e80, Function1324000: GUESS(low)
// session, callback, params, a_session, a_params, a_text, a_callback, a_request, a_result, a_service, a_contentId: GUESS(low)
// Session: GUESS(low) STANDIN
// VoidCallback, FailRequest_12da290, Function1305250, Owner1305250, MakeRequest, MakeUnique, CloneForService, ServiceRequest, Response134aa20, Response134bf90, Response134d160, Function128c1a0, Owner128c340, Function128c360, Function128c380, Obj12d7c70, Obj12d7cb0, gLogChannel_20d5040: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_1258680.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_1305250.h"
#include "FreeFunction_1320610.h"
#include "FreeFunction_1322c70.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"
#include "ServiceRequest_134aa20.h"
#include "ServiceRequest_134bf90.h"
#include "ServiceRequest_134d160.h"

// A session of the online service. guess: it is the owner that 0x1305250 reads its text from, since it is passed there. Partial view.
class Session : public Owner1305250
{
};

// What the media request for a collection returns. Only the size is known.
struct Response12db260
{
    std::uint8_t  unk000[0x5E8];  // 000
    std::uint64_t unk5E8;         // 5E8
};
static_assert(sizeof(Response12db260) == 0x5F0, "Response12db260 size");

// What the media request for content returns. Only the size is known. It is a type of its own because the image has two copies of the
// function that fails such a request.
struct Response12db470
{
    std::uint8_t  unk000[0x5E8];  // 000
    std::uint64_t unk5E8;         // 5E8
};
static_assert(sizeof(Response12db470) == 0x5F0, "Response12db470 size");

using CollectionCallback = bnet::Callback<Response12db260, bnet::HttpResponseInfo>;
static_assert(offsetof(CollectionCallback::Params, service) == 0xA28, "CollectionCallback::Params::service offset");

using ContentCallback = bnet::Callback<Response12db470, bnet::HttpResponseInfo>;
static_assert(offsetof(ContentCallback::Params, service) == 0xA28, "ContentCallback::Params::service offset");

// The result of a request with a missing parameter.
constexpr std::uint64_t kInvalidParameter = 0x1000000000001;

// Callees at 0x12db260 and 0x12db470: each hands a_result to the callback and returns a proxy for the failed request. The merged
// Obj12db260.h and Obj12db470.h, which know no caller, have a pointer in place of the result and types of their own.
bnet::AsyncOperationProxy FailRequest_12db260(std::uint64_t a_result, bnet::UniquePtr<CollectionCallback>&& a_callback);
bnet::AsyncOperationProxy FailRequest_12db470(std::uint64_t a_result, bnet::UniquePtr<ContentCallback>&& a_callback);

// Names one media item of a collection.
struct CollectionMediaParams
{
    const char* collectionId;  // 00
    const char* mediaId;       // 08
};
static_assert(offsetof(CollectionMediaParams, mediaId) == 0x8, "CollectionMediaParams::mediaId offset");

// Names one media item of a piece of content.
struct ContentMediaParams
{
    const char* contentId;  // 00
    const char* mediaId;    // 08
};
static_assert(offsetof(ContentMediaParams, mediaId) == 0x8, "ContentMediaParams::mediaId offset");

// Names a piece of content.
struct ContentStatusParams
{
    const char* contentId;  // 00
};

// The four requests keep the callback in the members that ServiceRequest.h calls response and release; their Response types are partial
// views of the callback.

// The request about one media item of a collection.
class CollectionMediaRequest134b2f0 : public ServiceRequest<Response134bf90>
{
public:
    CollectionMediaRequest134b2f0(std::shared_ptr<Session> a_session, const CollectionMediaParams& a_params, bnet::UniquePtr<CollectionCallback>&& a_callback);  // callee at 0x134b2f0
    ~CollectionMediaRequest134b2f0() override;  // 00
    void Unk_03() override;                     // 03
    void Unk_04() override;                     // 04
};
static_assert(sizeof(CollectionMediaRequest134b2f0) == 0x23040, "CollectionMediaRequest134b2f0 size");

// The request about one media item of a piece of content.
class ContentMediaRequest134c8b0 : public ServiceRequest<Response134d160>
{
public:
    ContentMediaRequest134c8b0(std::shared_ptr<Session> a_session, const ContentMediaParams& a_params, bnet::UniquePtr<ContentCallback>&& a_callback);  // callee at 0x134c8b0
    ~ContentMediaRequest134c8b0() override;  // 00
    void Unk_03() override;                  // 03
    void Unk_04() override;                  // 04
};
static_assert(sizeof(ContentMediaRequest134c8b0) == 0x23040, "ContentMediaRequest134c8b0 size");

// The request about the status of a piece of content.
class ContentStatusRequest136e750 : public ServiceRequest<Response134aa20>
{
public:
    ContentStatusRequest136e750(std::shared_ptr<Session> a_session, const ContentStatusParams& a_params, bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x136e750
    ~ContentStatusRequest136e750() override;  // 00
    void Unk_03() override;                   // 03
    void Unk_04() override;                   // 04
};
static_assert(sizeof(ContentStatusRequest136e750) == 0x23040, "ContentStatusRequest136e750 size");

// The request that has a verification sent again. a_text goes to the end of its path.
class VerificationRequest13bb920 : public ServiceRequest<Response134aa20>
{
public:
    VerificationRequest13bb920(const char* a_text, bnet::UniquePtr<VoidCallback>&& a_callback);  // callee at 0x13bb920
    ~VerificationRequest13bb920() override;  // 00
    void Unk_03() override;                  // 03
    void Unk_04() override;                  // 04
};
static_assert(sizeof(VerificationRequest13bb920) == 0x23040, "VerificationRequest13bb920 size");

// Each destroys a request, if there is one, and frees it. The merged ConditionalVirtualCall.h declares them for an unnamed stand-in class.
void DeleteRequest_12d6e40(CollectionMediaRequest134b2f0* a_request);  // callee at 0x12d6e40
void DeleteRequest_12d6ec0(ContentMediaRequest134c8b0* a_request);     // callee at 0x12d6ec0
void DeleteRequest_12d7a40(ContentStatusRequest136e750* a_request);    // callee at 0x12d7a40

extern "C" const char Text_1ae3b40[];  // the message about a missing content id among the parameters
extern "C" const char Text_1ae3b68[];  // the message about a missing content id

// guess: the level of an error message.
constexpr std::int32_t kLogLevel = 4;

bnet::AsyncOperationProxy Function12de4c0(Service_12e8b90* a_service, const CollectionMediaParams& a_params, const CollectionCallback& a_callback);  // compared: 0x12de4c0
bnet::AsyncOperationProxy Function12df100(Service_12e8b90* a_service, const ContentMediaParams& a_params, const ContentCallback& a_callback);  // compared: 0x12df100
bnet::AsyncOperationProxy Function12e8e80(Service_12e8b90* a_service, const char* a_contentId, const VoidCallback& a_callback);  // compared: 0x12e8e80
bnet::AsyncOperationProxy Function1324000(Service_12e8b90* a_service, const VoidCallback& a_callback);  // compared: 0x1324000

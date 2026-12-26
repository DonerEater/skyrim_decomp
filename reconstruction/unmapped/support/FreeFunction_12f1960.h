// Source exposure: mixed (pinned image RTTI; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the owning pointer in UniquePtr.h is adapted from the merged unit unmapped/support/Obj13d83f0 (0x13d83f0).
// SPDX-License-Identifier: CC0-1.0
// bnet::TitleStorage::DownloadData: EXE_RTTI; the caller at 0x127bbb0 passes a bnet::Callback for an owning pointer to it
// DownloadCallback, Params12f1960, Request12f1960, Client12f1960, Context12f1960, Function12f1960: GUESS(low) STANDIN
// Submit, IsReady_12fce70, GetContext_12fc5f0, Fail_12f1770, DeleteRequest_12f1640, MakeRequest: GUESS(low)
// settings, lock, client, unk0000, unk0070, unk00E0, unk0150, unk1A50, unk1A51, unk1A52, unk1A53, unk1A54, unk1A58, unk1A60: GUESS(low)
// AsyncOperationProxy, bnet::Callback, bnet::UniquePtr, ServiceRequest, ServiceRequestBase, Response1380550, Lock13821d0, Callable127e210, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "Callback.h"
#include "FreeFunction_13821d0.h"
#include "Obj127e210.h"
#include "ServiceRequest_1380550.h"

namespace bnet {
namespace TitleStorage {

class DownloadData;

}  // namespace TitleStorage

// Receives a download. This is the object that the merged ServiceRequest_1380550.h calls the response: unk078 there is
// the request's number and text is the second text of the HTTP information. That declaration has no virtual functions and
// shows none of the other members.
using DownloadCallback = Callback<UniquePtr<TitleStorage::DownloadData>, HttpResponseInfo>;
static_assert(offsetof(DownloadCallback, params) == offsetof(Response1380550, unk078), "the request's number sits at 0x78");
static_assert(offsetof(DownloadCallback, params.info.second) == offsetof(Response1380550, text), "the text sits at 0x2B0");
static_assert(sizeof(DownloadCallback) == 0x4D0, "the size its deleting destructor passes to the delete");

}  // namespace bnet

struct Params12f1960;

// The request object: a service request with its own constructor. It keeps the callback in the members that
// ServiceRequest.h calls response and release. Unk_03 and Unk_04 are the two functions that header leaves to the final class.
class Request12f1960 : public ServiceRequest<Response1380550>
{
public:
    Request12f1960(const Params12f1960& a_params, bnet::UniquePtr<bnet::DownloadCallback>&& a_callback);  // 0x137f8a0
    ~Request12f1960() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12f1960) == 0x23040, "Request12f1960 has size 0x23040");

// The merged State1305b10 (FreeFunction_1305b10.h) and Sub13dd780 (FreeFunction_13dd780.h) are this object seen as data.
// Neither declares a function, and Submit is one of its members.
class Client12f1960
{
public:
    AsyncOperationProxy Submit(bnet::UniquePtr<ServiceRequestBase>&& a_request);  // 0x13485b0
};

// The one object that holds the state of the online service. The merged FreeFunction_1305b10.h, FreeFunction_13dd780.h and
// FreeFunction_137b480.h declare it for the same getter, each with its own type for the client at 0x1A70 and filler before it;
// they lack the owner of the client and the flags that IsReady_12fce70 reads. Its first four members are callables of the
// shape that Callable127e210 has; what each of them is called with is unknown.
struct Context12f1960
{
    Callable127e210                unk0000;           // 0000
    Callable127e210                unk0070;           // 0070
    Callable127e210                unk00E0;           // 00E0
    Callable127e210                unk0150;           // 0150
    std::uint8_t                   settings[0x1890];  // 01C0: built by 0x12f8ee0; its members are not modelled here
    bool                           unk1A50;           // 1A50: other functions change these five flags atomically
    bool                           unk1A51;           // 1A51
    bool                           unk1A52;           // 1A52: IsReady_12fce70 wants this one set and unk1A54 clear
    bool                           unk1A53;           // 1A53
    bool                           unk1A54;           // 1A54
    void*                          unk1A58;           // 1A58: head node of a tree
    std::size_t                    unk1A60;           // 1A60: size of that tree
    Lock13821d0                    lock;              // 1A68
    bnet::UniquePtr<Client12f1960> client;            // 1A70
};
static_assert(offsetof(Context12f1960, settings) == 0x1C0, "settings sit at 0x1C0");
static_assert(offsetof(Context12f1960, unk1A58) == 0x1A58, "the tree sits at 0x1A58");
static_assert(offsetof(Context12f1960, client) == 0x1A70, "client sits at 0x1A70");
static_assert(sizeof(Context12f1960) == 0x1A80, "Context12f1960 has size 0x1A80");

bool IsReady_12fce70();                 // 0x12fce70
Context12f1960* GetContext_12fc5f0();  // 0x12fc5f0

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares this function for an unnamed stand-in class.
void DeleteRequest_12f1640(Request12f1960* a_request);  // 0x12f1640

// Stores a_error in the callback and returns a proxy for the failed request.
AsyncOperationProxy Fail_12f1770(std::uint64_t a_error, bnet::UniquePtr<bnet::DownloadCallback>&& a_callback);  // 0x12f1770

// Allocates a request through the installed allocator and hands it over with the function that deletes it.
template <class Request, class Params, class Callback>
inline bnet::UniquePtr<Request> MakeRequest(const Params& a_params, bnet::UniquePtr<Callback>&& a_callback, typename bnet::UniquePtr<Request>::Delete a_deleter)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<Request>(new (memory) Request(a_params, std::move(a_callback)), a_deleter);
}

AsyncOperationProxy Function12f1960(const Params12f1960& a_params, const bnet::DownloadCallback& a_callback);  // compared: 0x12f1960

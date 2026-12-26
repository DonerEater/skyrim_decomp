// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateContentPreferenceInfo, BaseUpdatePreferenceInfo_133dc80, AsyncOperationProxy, BSAsyncRequest_1299a70, BNetResult: EXE_RTTI STANDIN; partial views; an address is added to the names of classes whose members are called
// PreferenceHandler_1ae00c0: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// UpdateContentPreference_12e8b90: GUESS(low); named after the request name that its callers record
// Function12c3f40, Owner12c3f40, client, ContentId_125ad10, GetData_125b070, Service_12e8b90, GetService_12b71c0: GUESS(low) STANDIN; the owner class is not identified, and the function may be a member of it
// Callback, CallbackImpl, BaseCallback, CallbackParams, VoidParams, FunctionImpl, HttpResponseInfo: declared and labelled in the included headers
// VoidFunction, VoidCallback, PreferenceCallback, DestroyInPlace_12cbbb0, RegisterRequest_12b2ab0, NameRequest_12b1d50, g_requestName_1adfc28: GUESS(low)
// preference, contentId, requestId, state, callback, handle: GUESS(low)
// Slot00, unk00, unk08, unk10, unk18, unk20: GUESS(low); by offset or table position, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSAsyncRequestBase_12b2090.h"
#include "CallableBase_133a700.h"
#include "Callback_12ad380.h"
#include "Obj1252f90.h"
#include "Owner125ad10.h"

// A string passed by value; the callee destroys it. The merged Owner125ad10 is its layout, without the access to the text.
class ContentId_125ad10 : public Owner125ad10
{
public:
    const char* GetData_125b070() const;  // callee at 0x125b070
};

// callee at 0x12b71c0; the merged LeafForward12b71c0.h declares it for an unnamed class, returning an untyped pointer
Service_12e8b90** GetService_12b71c0();

namespace bnet
{
    namespace Mods
    {
        // The merged Obj133dc80 is this class seen from its constructor. Its destructor is only declared there,
        // while here it is known to do nothing.
        struct BaseUpdatePreferenceInfo_133dc80
        {
            BaseUpdatePreferenceInfo_133dc80();  // callee at 0x133dc80
            virtual ~BaseUpdatePreferenceInfo_133dc80() {}

            std::uint64_t unk08;       // 08
            std::uint64_t unk10;       // 10
            std::uint64_t preference;  // 18
        };

        struct UpdateContentPreferenceInfo : public BaseUpdatePreferenceInfo_133dc80
        {
            UpdateContentPreferenceInfo() : contentId(nullptr) {}

            const char* contentId;  // 20
        };
        static_assert(offsetof(UpdateContentPreferenceInfo, contentId) == 0x20, "contentId offset");
        static_assert(sizeof(UpdateContentPreferenceInfo) == 0x28, "the size its deleting destructor passes to the delete");
    }

    using VoidFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(VoidParams&&)>;
    static_assert(sizeof(VoidFunction) == 0x70, "VoidFunction size");

    // The callback of a request that returns nothing but its HTTP response.
    using VoidCallback = Callback<bnet_std::void_t, HttpResponseInfo>;
    static_assert(offsetof(VoidCallback, params) == 0x78, "VoidCallback::params offset");
    static_assert(offsetof(VoidCallback, isFilled) == 0x4C0, "VoidCallback::isFilled offset");
    static_assert(sizeof(VoidCallback) == 0x4C8, "the size its deleting destructor passes to the delete");

    // Follows a request that is under way. The merged bsmain/AsyncOperationProxy_1290ca0.h and
    // unmapped/support/AsyncOperationProxy_12ed7e0.h keep the number of the request as bytes and end with the state.
    class AsyncOperationProxy
    {
    public:
        virtual void Slot00();

        std::uint64_t requestId;  // 08
        Part1284e80   state;      // 10
        std::uint64_t unk18;      // 18
        std::uint64_t unk20;      // 20
    };
    static_assert(offsetof(AsyncOperationProxy, state) == 0x10, "state offset");
    static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");

    // callee at 0x12e8b90
    AsyncOperationProxy UpdateContentPreference_12e8b90(Service_12e8b90* a_service, const Mods::UpdateContentPreferenceInfo& a_info, const VoidCallback& a_callback);
}

namespace BSPlatform
{
    enum class BNetResult;

    using PreferenceCallback = std::function<void(BNetResult, std::uint64_t)>;

    // Keeps the shared state of a request and the function to run when it is done.
    class BSAsyncRequest_1299a70 : public BSAsyncRequestBase
    {
    public:
        // Requests come from the game heap, which is set up on first use.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        BSAsyncRequest_1299a70(const bnet::AsyncOperationProxy& a_handle, PreferenceCallback&& a_callback);  // callee at 0x1299a70
        ~BSAsyncRequest_1299a70() override;

        PreferenceCallback callback;  // 48
    };
    static_assert(offsetof(BSAsyncRequest_1299a70, callback) == 0x48, "callback offset");
    static_assert(sizeof(BSAsyncRequest_1299a70) == 0x88, "the size that is asked for when one is made");

    void RegisterRequest_12b2ab0(std::uint64_t a_requestId, BSAsyncRequest_1299a70* a_request);  // callee at 0x12b2ab0

    // The name of the request; the text is not reproduced.
    extern const char g_requestName_1adfc28[];
    void NameRequest_12b1d50(std::uint64_t a_requestId, const char* a_name);  // callee at 0x12b1d50
}

// A partial view of the class that starts the requests.
class Owner12c3f40
{
public:
    std::uint64_t unk00;   // 00
    Obj1252f90*   client;  // 08
};
static_assert(offsetof(Owner12c3f40, client) == 0x08, "client offset");

// Handles the response; it captures nothing.
struct PreferenceHandler_1ae00c0
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail12cbbb0.h declares this function for an unnamed class.
void DestroyInPlace_12cbbb0(bnet::VoidFunction::ICopyableCallable* a_callable);

// Starts the request and returns its number, or kInvalidRequest when none was started.
std::uint64_t Function12c3f40(Owner12c3f40* a_owner, ContentId_125ad10 a_contentId, BSPlatform::PreferenceCallback a_callback);  // compared: 0x12c3f40

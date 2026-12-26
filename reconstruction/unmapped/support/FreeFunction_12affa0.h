// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction written from the pinned image listing; pattern follows unmapped/support/CallableBase_12afa10.h and unmapped/support/FreeFunction_12a60a0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Handler12affa0, Payload12affa0, Holder12affa0, Func12affa0: GUESS(low) STANDIN
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult, BSPlatform::ResultCallback: EXE_RTTI STANDIN; partial views
// FindRequest_12b2b60, LookupCode_12b4840, Forward_1257f80, UpdateEntitlements_12a60a0: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, Obj1252f90, AccountAgent: declared and labelled in the included headers
// Invoke, unk00, unk08, unk20, holder, result, data, release, client, owner, callback, requestId, a_params, a_other, a_id, a_result, a_owner, a_callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "AccountAgent.h"
#include "Callback.h"

struct Holder12affa0
{
    ~Holder12affa0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void* data;            // 00
    void (*release)(void*); // 08
};

struct Payload12affa0
{
    // noexcept: target 0x12affa0 has a terminate state in unwind data.
    Payload12affa0(Payload12affa0&& a_other) noexcept;  // callee at 0x12aba70
    ~Payload12affa0() = default;               // funclet calls 0x12ac6b0

    std::uint64_t unk00;     // 000
    Holder12affa0 holder;    // 008
    std::uint64_t result;    // 018
    std::uint8_t  unk20[0x430]; // 020
};
static_assert(offsetof(Payload12affa0, holder) == 0x008, "Payload12affa0::holder offset");
static_assert(offsetof(Payload12affa0, result) == 0x018, "Payload12affa0::result offset");
static_assert(sizeof(Payload12affa0) == 0x450, "Payload12affa0 size");

namespace BSPlatform {
enum BNetResult : int;
using ResultCallback = std::function<void(BNetResult, std::uint64_t)>;

class BSAsyncRequestBase
{
public:
    virtual ~BSAsyncRequestBase();  // 00

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(BSAsyncRequestBase) == 0x48, "BSAsyncRequestBase size");

template <class Function>
class BSAsyncRequest : public BSAsyncRequestBase
{
public:
    ~BSAsyncRequest() override;

    Function callback;  // 48
};
static_assert(offsetof(BSAsyncRequest<ResultCallback>, callback) == 0x48, "BSAsyncRequest::callback offset");
static_assert(sizeof(BSAsyncRequest<ResultCallback>) == 0x88, "BSAsyncRequest size");
}  // namespace BSPlatform

void*         FindRequest_12b2b60(std::uint64_t a_id);                                                      // callee at 0x12b2b60
std::uint32_t LookupCode_12b4840(const void* a_result);                                                     // callee at 0x12b4840
void          Forward_1257f80(Obj1252f90* a_client, std::uint64_t a_id);                                    // callee at 0x1257f80
std::uint64_t UpdateEntitlements_12a60a0(AccountAgent* a_owner, BSPlatform::ResultCallback a_callback);     // callee at 0x12a60a0

using Func12affa0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Payload12affa0&&)>;

struct Handler12affa0
{
    void operator()(Payload12affa0 a_params) const
    {
        const std::uint64_t requestId = a_params.unk00;
        const std::uint64_t result = a_params.result;
        if (void* const base = FindRequest_12b2b60(requestId)) {
            if (auto* const req = dynamic_cast<BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>*>(static_cast<BSPlatform::BSAsyncRequestBase*>(base))) {
                const std::uint32_t code = LookupCode_12b4840(reinterpret_cast<const void*>(result));
                UpdateEntitlements_12a60a0(owner, BSPlatform::ResultCallback());
                if (req->callback) {
                    req->callback(static_cast<BSPlatform::BNetResult>(code), requestId);
                }
            }
            Forward_1257f80(owner->client, requestId);
        }
    }

    AccountAgent* owner;  // 00
};

extern template void Func12affa0::CallableBase<Func12affa0::ICopyableCallable, Handler12affa0>::Invoke(Payload12affa0&&);

// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing for the units that copy or move a callback to the heap; the copies and the moves follow the merged units named below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the copy constructors follow Obj12cfb10.h, the move assignment of MovableFunction follows Obj127e210.h (both unmapped/support, CC0-1.0); no outside source
// MovableFunction, MovableCallbackImpl, MovableCallback: GUESS(low) STANDIN; views of FunctionImpl, CallbackImpl and Callback, which Callback.h declares
// Function, Params, callable, storage, function, params, isFilled, Clone, MoveToHeap: GUESS(low)
// bnet::UniquePtr, bnet::BaseCallback, bnet::CallbackParams, bnet_std::detail::FunctionImpl: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <type_traits>
#include <utility>

#include "Callback.h"

namespace bnet {

// The library's function object with its copy and its move. The merged FunctionImpl of Callback.h declares neither, and
// gives no way to start with a given owner, which the copy needs; the interface of the callable is the merged one.
template <class Argument>
class MovableFunction
{
public:
    using Callable = typename bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Argument)>::ICopyableCallable;
    using Holder = UniquePtr<Callable>;

    MovableFunction(const MovableFunction& a_other) :
        callable(a_other.callable.object != nullptr ? a_other.callable.object->CopyTo(&storage, sizeof(storage)) : Holder())
    {
    }

    // noexcept: the exception data of 0x12a7f80 has no unwind state for the holder while this runs.
    MovableFunction(MovableFunction&& a_other) noexcept { *this = std::move(a_other); }

    // A callable in the other's storage moves itself into this one's; one on the heap only changes its owner.
    // noexcept: the exception data of 0x12a7f80 has a terminate state covering the move and the assignment.
    MovableFunction& operator=(MovableFunction&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.callable.object != nullptr && static_cast<void*>(a_other.callable.object) == &a_other.storage) {
                callable = a_other.callable.object->MoveTo(&storage, sizeof(storage));
                a_other.callable = Holder();
            } else {
                callable = std::move(a_other.callable);
            }
        }
        return *this;
    }

    Holder                              callable;  // 00
    std::aligned_storage_t<0x60, 0x08> storage;   // 10
};

// The merged CallbackImpl of Callback.h, with a function that can be copied and moved.
template <class Response, class Status>
class MovableCallbackImpl : public BaseCallback
{
public:
    using Params = CallbackParams<Response, Status>;
    using Function = MovableFunction<Params&&>;

    // Copies the function. Of the parameters only the request number and the service are taken over.
    MovableCallbackImpl(const MovableCallbackImpl& a_other) : function(a_other.function), isFilled(false)
    {
        params.requestId = a_other.params.requestId;
        params.service = a_other.params.service;
    }

    MovableCallbackImpl(MovableCallbackImpl&& a_other) = default;

    ~MovableCallbackImpl() override = default;  // 00
    void Run() override;                        // 01
    std::uint64_t GetResult() const override;   // 02

    Function function;  // 08
    Params   params;    // 78
    bool     isFilled;  // after the parameters
};

// The merged Callback of Callback.h, which can also be copied and moved.
template <class Response, class Status>
class MovableCallback : public MovableCallbackImpl<Response, Status>
{
public:
    MovableCallback(const MovableCallback& a_other) = default;
    MovableCallback(MovableCallback&& a_other) = default;

    ~MovableCallback() override = default;             // 00
    virtual UniquePtr<MovableCallback> Clone() const;  // 03, copies the function but not the reply
    virtual UniquePtr<MovableCallback> MoveToHeap();   // 04, takes the reply along
};

}  // namespace bnet

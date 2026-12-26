// Source exposure: mixed (the executable's run-time type information; the pinned image listing; one place of the f4_decomp sibling, named by the origin check after drafting and not opened).
// Code origin: original reconstruction from the pinned image listing, the two copy constructors adapted from this project's reconstruction of 0x12c7da0; declarations shared by the units that start a request or receive its reply
// SPDX-License-Identifier: CC0-1.0
// bnet_std::void_t, bnet_std::detail::attrib::Copyable, FunctionImpl, ICallableBase, ICopyableCallable, CallableBase, CopyableCallable: EXE_RTTI; the template arguments and the base chain are the image's
// bnet::BaseCallback, bnet::detail::CallbackImpl, bnet::Callback, bnet::CallbackParams, bnet::HttpResponseInfo: EXE_RTTI; the template arguments, the base chain and the number of table entries are the image's
// kInvalidRequest, Service_12e8b90: GUESS(low) STANDIN
// bnet::ResponseText: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); chosen here, and the sibling has the same name
// Invoke, CopyTo, MoveTo, callable, storage, Run, GetResult, Clone, MoveToHeap, function, params, isFilled: GUESS(low)
// requestId, response, result, info, service, httpStatus, platformCode, first, second, unk000, length, text: GUESS(low)
// FunctionImpl::FunctionImpl, bnet::detail::CallbackImpl::CallbackImpl: GUESS(low); the two copy constructors are adapted from this project's reconstruction of 0x12c7da0 (unmapped/support/Obj12c7da0.cpp)
// Adapted bodies: the copy constructors of FunctionImpl and bnet::detail::CallbackImpl, after Obj12c7da0; nothing else in this file is adapted.
// bnet::UniquePtr, Delete: declared and labelled in the included header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425f0000_d_o2.cpp:745 resembles bnet::ResponseText::ResponseText (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_other, object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>

#include "UniquePtr.h"

// The number that no request has.
constexpr std::uint64_t kInvalidRequest = static_cast<std::uint64_t>(-1);

class Service_12e8b90;

namespace bnet {

// Text in a fixed buffer. The merged Text1281040 (Obj1281040.h) has the same layout and the same move constructor, but no
// default constructor, which a reply that is still to come needs. The merged Text1331110 has that one, but
// no move constructor.
struct ResponseText
{
    ResponseText() : length(0) { text[0] = 0; }
    // Copies the characters and leaves a_other empty.
    // noexcept: the exception data of the image marks 0x12811d0 as a function that cannot throw.
    ResponseText(ResponseText&& a_other) noexcept;  // callee at 0x12811d0

    std::uint64_t unk000;       // 000, not moved
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(ResponseText) == 0x210, "ResponseText size");

// What is known about the HTTP reply behind a result.
class HttpResponseInfo
{
public:
    HttpResponseInfo() : httpStatus(-1), platformCode(-1) {}
    // Moves both texts. The image also has it as a function of its own, at 0x12eea70.
    // noexcept: the exception data of the image marks 0x12eea70 as a function that cannot throw.
    HttpResponseInfo(HttpResponseInfo&& a_other) noexcept = default;

    std::int32_t httpStatus;    // 000
    std::int32_t platformCode;  // 004
    ResponseText first;         // 008
    ResponseText second;        // 218
};
static_assert(offsetof(HttpResponseInfo, second) == 0x218, "HttpResponseInfo::second offset");
static_assert(sizeof(HttpResponseInfo) == 0x428, "HttpResponseInfo size");

// What a finished request hands to its callback.
template <class Response, class Info>
struct CallbackParams
{
    CallbackParams() : requestId(kInvalidRequest), result(0), service(nullptr) {}
    // Moves each member. For a list of content the image has it as a function of its own, which the merged
    // Obj1281040.h declares as the constructor of Obj1281040.
    CallbackParams(CallbackParams&& a_other) = default;

    std::uint64_t    requestId;  // 000
    Response         response;   // 008
    std::uint64_t    result;     // after the response
    Info             info;
    Service_12e8b90* service;
};

}  // namespace bnet

namespace bnet_std {

// The response type of a request that returns none.
struct void_t
{
};

namespace detail {

namespace attrib {

// Marks a function object that can be copied.
struct Copyable;

}  // namespace attrib

template <class Attribute, class Signature>
class FunctionImpl;

// The library's function object: a callable behind an interface, kept in place when it is small enough.
// The merged unmapped/wrappers/CopyableCallable.h declares neither the call's parameters nor access to the callable.
template <class Attribute, class Argument>
class FunctionImpl<Attribute, void(Argument)>
{
public:
    class ICallableBase
    {
    public:
        virtual ~ICallableBase();                      // 00
        virtual void Invoke(Argument a_argument) = 0;  // 01
    };

    class ICopyableCallable : public ICallableBase
    {
    public:
        virtual bnet::UniquePtr<ICopyableCallable> CopyTo(void* a_storage, std::size_t a_size) const = 0;  // 02
        virtual bnet::UniquePtr<ICopyableCallable> MoveTo(void* a_storage, std::size_t a_size) = 0;        // 03
    };

    // Holds the callable and passes the call on to it.
    template <class Interface, class Callable>
    class CallableBase : public Interface
    {
    public:
        explicit CallableBase(const Callable& a_callable) : callable(a_callable) {}

        void Invoke(Argument a_argument) override { callable(std::forward<Argument>(a_argument)); }

        Callable callable;  // 08
    };

    template <class Callable>
    class CopyableCallable : public CallableBase<ICopyableCallable, Callable>
    {
    public:
        explicit CopyableCallable(const Callable& a_callable) : CallableBase<ICopyableCallable, Callable>(a_callable) {}

        bnet::UniquePtr<ICopyableCallable> CopyTo(void* a_storage, std::size_t a_size) const override;
        bnet::UniquePtr<ICopyableCallable> MoveTo(void* a_storage, std::size_t a_size) override;
    };

    // Starts without a callable.
    FunctionImpl() {}

    // Lets the other object's callable copy itself into the storage here; without a callable there, this starts without one.
    FunctionImpl(const FunctionImpl& a_other) :
        callable(a_other.callable.object != nullptr ? a_other.callable.object->CopyTo(&storage, sizeof(storage)) :
                                                      bnet::UniquePtr<ICopyableCallable>())
    {
    }

    // Moves each member; declared so that the copy constructor does not take this one away.
    FunctionImpl(FunctionImpl&& a_other) = default;

    // Builds the wrapper of a callable in place; a_deleter destroys it there.
    // The new wrapper has an owner of its own first, which hands it over: the exception data of the image covers that owner's destructor.
    template <class Callable>
    FunctionImpl(const Callable& a_callable, typename bnet::UniquePtr<ICopyableCallable>::Delete a_deleter) :
        callable(std::move(bnet::UniquePtr<ICopyableCallable>(
            ::new (static_cast<void*>(&storage)) CopyableCallable<Callable>(a_callable), a_deleter)))
    {
        static_assert(sizeof(CopyableCallable<Callable>) <= sizeof(storage), "the wrapper fits in place");
    }

    bnet::UniquePtr<ICopyableCallable> callable;  // 00
    std::aligned_storage_t<0x60, 0x08> storage;   // 10
};

}  // namespace detail
}  // namespace bnet_std

namespace bnet {

// What the service keeps of a request until its reply can be handed over.
class BaseCallback
{
public:
    virtual ~BaseCallback() = default;        // 00
    virtual void Run() = 0;                   // 01
    virtual std::uint64_t GetResult() const;  // 02, at 0x1284150
};
static_assert(sizeof(BaseCallback) == 0x08, "BaseCallback size");

namespace detail {

// Keeps the function to call beside the parameters it will be called with.
template <int Version, class Response, class Status>
class CallbackImpl : public BaseCallback
{
public:
    using Params = CallbackParams<Response, Status>;
    using Function = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params&&)>;

    // Starts without a function and without a reply.
    CallbackImpl() : isFilled(false) {}

    // Builds the function's wrapper in place; a_deleter destroys it there.
    template <class Callable>
    CallbackImpl(const Callable& a_callable, typename UniquePtr<typename Function::ICopyableCallable>::Delete a_deleter) :
        function(a_callable, a_deleter), isFilled(false)
    {
    }

    // Copies the function, the number of the request and the service, but not the reply, which starts empty.
    CallbackImpl(const CallbackImpl& a_other) : function(a_other.function), isFilled(false)
    {
        params.requestId = a_other.params.requestId;
        params.service = a_other.params.service;
    }

    ~CallbackImpl() override = default;        // 00
    void Run() override;                       // 01, calls the function with the parameters
    std::uint64_t GetResult() const override;  // 02, returns the result among the parameters

    Function function;  // 08
    Params   params;    // 78
    bool     isFilled;  // after the parameters
};

}  // namespace detail

// The callback of one kind of request, which can also copy itself.
template <class Response, class Status>
class Callback : public detail::CallbackImpl<1, Response, Status>
{
public:
    using Base = detail::CallbackImpl<1, Response, Status>;

    Callback() {}

    template <class Callable>
    Callback(const Callable& a_callable, typename UniquePtr<typename Base::Function::ICopyableCallable>::Delete a_deleter) :
        Base(a_callable, a_deleter)
    {
    }

    ~Callback() override = default;             // 00
    virtual UniquePtr<Callback> Clone() const;  // 03, copies the function but not the reply
    virtual UniquePtr<Callback> MoveToHeap();   // 04, takes the reply along
};

// The parameters of a request that returns nothing but its HTTP response.
using VoidParams = CallbackParams<bnet_std::void_t, HttpResponseInfo>;
static_assert(offsetof(VoidParams, result) == 0x10, "VoidParams::result offset");
static_assert(offsetof(VoidParams, info) == 0x18, "VoidParams::info offset");
static_assert(offsetof(VoidParams, service) == 0x440, "VoidParams::service offset");
static_assert(sizeof(VoidParams) == 0x448, "VoidParams size");

}  // namespace bnet

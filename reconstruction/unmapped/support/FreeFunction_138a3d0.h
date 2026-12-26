// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: the first steps are stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; the text and MakeRequestFromArgs are written from the pinned image listing
// Adapted bodies: MakeRequestFromArgs, from MakeRequest in unmapped/support/FreeFunction_12e1aa0.h; the hand-over to the client, from Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp); both CC0-1.0
// SPDX-License-Identifier: CC0-1.0
// Request_1415e60, Value_138a3d0, unk00, unk08: GUESS(low) STANDIN; the merged Obj13899f0.h and Obj1418e00.h declare the constructor as a function that takes the address of four numbers
// Callback_138a3d0, Slot01, Slot02, Slot03, Clone, SendRequest_138a3d0, MakeRequestFromArgs, DeleteRequest_13899b0: GUESS(low) STANDIN; what is asked for is not known
// Owner1305590, Function1305590, Response1414a40, bnet::UniquePtr and everything else: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_12e1aa0.h"
#include "FreeFunction_1305590.h"
#include "ServiceRequest_1414a40.h"

// 16 bytes that are passed on by value. guess: a long number, because the request turns it into text.
struct Value_138a3d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Value_138a3d0) == 0x10, "Value_138a3d0 size");

// Receives the outcome of the request. It is not a bnet::Callback: the copy is one slot further on.
class Callback_138a3d0
{
public:
    // Slots not established; placeholders stand between the known ones.
    virtual ~Callback_138a3d0();                               // 00
    virtual void                              Slot01();        // 01
    virtual void                              Slot02();        // 02
    virtual void                              Slot03();        // 03
    virtual bnet::UniquePtr<Callback_138a3d0> Clone() const;   // 04; copies the callback to the heap
};

// The request object. It keeps the callback, of which Response1414a40 is another partial view.
class Request_1415e60 : public ServiceRequest<Response1414a40>
{
public:
    Request_1415e60(const char* a_text, Value_138a3d0 a_value, bnet::UniquePtr<Callback_138a3d0>&& a_callback);  // callee at 0x1415e60
    ~Request_1415e60() override;  // 00
    void Unk_03() override;       // 03
    void Unk_04() override;       // 04
};
static_assert(sizeof(Request_1415e60) == 0x23040, "Request_1415e60 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_13899b0(void* a_request);  // callee at 0x13899b0

// Makes a request with any arguments in memory from the library's hook. The function that deletes it goes with it.
template <class Request, class... Args>
bnet::UniquePtr<Request> MakeRequestFromArgs(void (*a_release)(void*), Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<Request>(new (memory) Request(std::forward<Args>(a_args)...), a_release);
}

// The owner of the text is passed by value.
bnet::AsyncOperationProxy SendRequest_138a3d0(std::shared_ptr<Owner1305590> a_owner, const Value_138a3d0& a_value, const Callback_138a3d0& a_callback);  // compared: 0x138a3d0

// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI STANDIN; partial views
// ResultCallback, NumberCallback, RegisterRequest, NameRequest, callback, client: GUESS(low)
// GetService, RequestAgent: GUESS(low) STANDIN; the class that owns the functions which take a RequestAgent is not identified
// unk00, unk08: GUESS(low); by offset, purposes unknown
// MemoryManager, Obj1252f90, bnet::AsyncOperationProxy, Service_12e8b90: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <utility>

#include "../../bscore/MemoryManager.h"
#include "AsyncOperationProxy.h"
#include "Obj1252f90.h"

namespace BSPlatform {

enum BNetResult : int;

// The state of a request that does not depend on its callback. The merged bssystem/BSAsyncRequestBase_12b2090.h and
// BSAsyncRequestBase_12b3860.h have the destructor's view of it, without the constructor that a derived class needs.
class BSAsyncRequestBase
{
public:
    explicit BSAsyncRequestBase(const bnet::AsyncOperationProxy& a_proxy);  // callee at 0x12b1fc0
    virtual ~BSAsyncRequestBase();

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(BSAsyncRequestBase) == 0x48, "BSAsyncRequestBase size");

// Keeps the state of a request and the function to call when its reply has arrived. The constructor is declared only: units
// that expand it in place include BSAsyncRequest_12b1fc0.h, the others call the copy of it that their callback type has.
template <class Function>
class BSAsyncRequest : public BSAsyncRequestBase
{
public:
    // Requests live in the game's heap. The delete is only used when a constructor fails.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    BSAsyncRequest(const bnet::AsyncOperationProxy& a_proxy, Function&& a_callback);
    ~BSAsyncRequest() override;

    Function callback;  // 48
};

// Most requests report only their result and their number. The constructor for it is at 0x1299a70.
using ResultCallback = std::function<void(BNetResult, std::uint64_t)>;
static_assert(sizeof(BSAsyncRequest<ResultCallback>) == 0x88, "BSAsyncRequest size");

// Some requests also report a number. The constructor for it is at 0x12ab690.
using NumberCallback = std::function<void(BNetResult, std::uint64_t, int)>;

void RegisterRequest(std::uint64_t a_number, BSAsyncRequestBase* a_request);  // callee at 0x12b2ab0
// The merged FreeFunction_12b1d50.h declares it with an untyped pointer in place of the number.
void NameRequest(std::uint64_t a_number, const char* a_name);  // callee at 0x12b1d50

}  // namespace BSPlatform

// Returns where the pointer to the service is kept. The merged LeafForward12b71c0.h declares it for an unnamed class, returning
// an untyped pointer.
Service_12e8b90** GetService();  // callee at 0x12b71c0

// A partial view of the object that starts the requests for mods.
struct RequestAgent
{
    std::uint64_t unk00;   // 00
    Obj1252f90*   client;  // 08
};
static_assert(offsetof(RequestAgent, client) == 0x08, "RequestAgent::client offset");

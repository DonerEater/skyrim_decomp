// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included header FreeFunction_13128e0.h).
// Code origin: written from the pinned image listing; Bind follows SboPayloadBinders1::Bind (unmapped/wrappers/SboPayloadBinders1.cpp) and the two callable classes follow unmapped/wrappers/CopyableCallable.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind from SboPayloadBinders1::Bind (unmapped/wrappers/SboPayloadBinders1.cpp); the constructors of the callables from unmapped/wrappers/CopyableCallable.h
// DownloadDataBinder, Bind, a_source, a_storage, a_capacity, kLevel, heapBlock: GUESS(low) STANDIN; the original owner is not known
// DownloadDataClosure127f6b0, unk00, unk08, unk10: GUESS(low) STANDIN; the type information only calls it a lambda, and what it keeps is not known
// DownloadCallableBase127f6b0, DownloadCallable127f6b0, capture, Slot1, Slot2, Slot3: GUESS(low) STANDIN; the type information names the classes CallableBase and CopyableCallable, for a callback that receives downloaded title storage data
// Cleanup_1284e50, Cleanup_127f300, a_callable: GUESS(low); the merged VirtualTail1284e50.h and ConditionalVirtualCall.h declare them on classes of their own
// DownloadCallablePtr, Text_1acd8d0: GUESS(low); the merged SboPayloadBinders1.h declares the same text
// ReleasingPtr, gGlobalAllocFn, NullCheckedLogForwarders: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <utility>

#include "../support/FreeFunction_13128e0.h"
#include "NullCheckedLogForwarders.h"

extern "C" const char Text_1acd8d0[];  // the format of the message about an allocation

// The two functions that end a callable. Presumably the first leaves its storage alone and the second gives the block back.
void Cleanup_1284e50(void* a_callable);  // callee at 0x1284e50
void Cleanup_127f300(void* a_callable);  // callee at 0x127f300

// Compiled in std/Std_function_bool_int__int_1285900.cpp.
extern template void std::_Func_class<bool, int, int>::_Reset_move(std::_Func_class<bool, int, int>&&);  // callee at 0x1285900

// What the callback keeps for the time when the download has ended. The signature of the function in it is the one of the merged
// Std_function_bool_int__int_1285900.h, which has the same move; the real one is not known.
struct DownloadDataClosure127f6b0
{
    void*                         unk00;  // 00
    std::uint32_t                 unk08;  // 08
    std::function<bool(int, int)> unk10;  // 10
};
static_assert(offsetof(DownloadDataClosure127f6b0, unk10) == 0x10, "DownloadDataClosure127f6b0::unk10 offset");
static_assert(sizeof(DownloadDataClosure127f6b0) == 0x50, "DownloadDataClosure127f6b0 size");

// Holds the closure. The merged CallableBase can only copy its closure, and this one is moved in.
class DownloadCallableBase127f6b0
{
public:
    explicit DownloadCallableBase127f6b0(DownloadDataClosure127f6b0&& a_source) :
        capture(std::move(a_source))
    {}
    virtual ~DownloadCallableBase127f6b0();  // 00
    // Virtual slots whose names are unknown.
    virtual void Slot1();      // 01
    virtual void Slot2() = 0;  // 02
    virtual void Slot3() = 0;  // 03

    DownloadDataClosure127f6b0 capture;  // 08
};

// The callable that a binding points to.
class DownloadCallable127f6b0 : public DownloadCallableBase127f6b0
{
public:
    explicit DownloadCallable127f6b0(DownloadDataClosure127f6b0&& a_source) :
        DownloadCallableBase127f6b0(std::move(a_source))
    {}
    ~DownloadCallable127f6b0() override;  // 00
    void Slot2() override;                // 02
    void Slot3() override;                // 03
};
static_assert(sizeof(DownloadCallable127f6b0) == 0x58, "DownloadCallable127f6b0 size");

// A callable and the function that ends it.
using DownloadCallablePtr = ReleasingPtr<DownloadCallable127f6b0>;

// Makes the callable for a download callback.
class DownloadDataBinder
{
public:
    // The level of the message about an allocation.
    static constexpr std::int32_t kLevel = 0;

    // Moves a_source into a callable, in a_storage when a_capacity bytes are enough and in a new block otherwise.
    static DownloadCallablePtr Bind(DownloadDataClosure127f6b0&& a_source, void* a_storage, std::size_t a_capacity);  // compared: 0x127f6b0
};

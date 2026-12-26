// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers FixedVector1281c90.h and NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; the message has the form of Object1303e90 (unmapped/support/Object1303e90.cpp of pull request 4119 at a9ff0c2244, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the message in the destructor, from Object1303e90 of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0)
// CountedObject1307f30, unk20, unk30, unk40, unk48, unk58, unk60, unk78, unkB8: GUESS(low) STANDIN; the merged Owner13083e0 stands for the same class but only has its size
// CountedBase1307f30, g_objectCount33514b0: GUESS(low) STANDIN; the merged Owner1308280 is the same base, but its destructor is a separate function and its count has another name
// OperationOwner1307f30: GUESS(low) STANDIN; adds a destructor to the merged OperationHandle1309010
// g_format1ae83b8, gLogChannel_20d5040, kLevel, lock, guard: GUESS(low)
// Lock1305930, LockGuard1305930, OperationHandle1309010, Operation1309010, HookAllocator1281c90, ReleasingPtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include <intrin.h>

#include "FixedVector1281c90.h"
#include "FreeFunction_1305930.h"
#include "FreeFunction_13128e0.h"
#include "OperationHandle1309010.h"

extern long long g_objectCount33514b0;  // external: 0x33514b0, how many objects of the class are alive

// The log channel of this class. The merged FreeFunction_1258680.h declares the same global.
extern "C" unsigned int gLogChannel_20d5040;

extern const char g_format1ae83b8[];  // external: 0x1ae83b8, takes one number

// Counts the objects of the class that are alive.
class CountedBase1307f30
{
public:
    // Takes this object from the count.
    virtual ~CountedBase1307f30()
    {
        // atomic: objects can end on any thread
        _InterlockedExchangeAdd64(&g_objectCount33514b0, -1);
    }
};

// Compiled in another unit, unmapped/support/OperationHandle1309010.cpp.
extern template void OperationHandle1309010<Operation1309010>::Clear();  // callee at 0x1309010

// An operation handle that lets go of its operation when it ends. The merged handle has no destructor.
struct OperationOwner1307f30 : OperationHandle1309010<Operation1309010>
{
    // Clears the handle; it does nothing when the handle is empty already.
    ~OperationOwner1307f30() { Clear(); }
};

// A counted object that knows its own shared pointer. Its members are only known by how they end.
class CountedObject1307f30 : public CountedBase1307f30, public std::enable_shared_from_this<CountedObject1307f30>
{
public:
    // The level of the message below. guess: that it is the lowest one.
    static constexpr std::int32_t kLevel = 0;

    ~CountedObject1307f30() override;  // compared: 0x1307f30

    Lock1305930                                   lock;      // 18
    ReleasingPtr<void>                            unk20;     // 20
    ReleasingPtr<void>                            unk30;     // 30
    std::uint64_t                                 unk40;     // 40
    OperationOwner1307f30                         unk48;     // 48
    std::uint64_t                                 unk58;     // 58
    std::vector<char, HookAllocator1281c90<char>> unk60;     // 60
    std::uint64_t                                 unk78[8];  // 78
    ReleasingPtr<void>                            unkB8;     // B8
};
static_assert(sizeof(CountedObject1307f30) == 0xc8, "CountedObject1307f30 size");

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the documented Windows critical section).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation1390450, CountedLock1390450, CountedBase1390450, refCount, lock, peer, value: GUESS(low) STANDIN; what the value is for is not known
// NumberedObject1390450, Unk00, Unk01, GetNumber, number: GUESS(low) STANDIN; the class that Obj13744b0.h shows as Obj13744b0, here with the virtual functions of its table and without a destructor
// Mutex1390450: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; bnet::_impl::Mutex, whose constructor the merged Obj12ed460.h shows under a made-up name and Mutex12ed460.h without named members
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(high) STANDIN; the documented members of the Windows critical section, which the constructor initializes
// gGlobalAllocFn: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_14261c0.h"

// A lock of the operating system, with the members its documentation gives.
class Mutex1390450
{
public:
    Mutex1390450();  // callee at 0x12ed460

    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(Mutex1390450) == 0x28, "Mutex1390450 size");

// An object that counts its holders and starts with one.
class CountedBase1390450
{
public:
    CountedBase1390450() :
        refCount(1)
    {
    }
    virtual ~CountedBase1390450();

    std::uint32_t refCount;  // 08
};

// A lock that several objects can hold on to.
class CountedLock1390450 : public CountedBase1390450
{
public:
    CountedLock1390450() {}
    ~CountedLock1390450() override;

    Mutex1390450 lock;  // 10
};
static_assert(sizeof(CountedLock1390450) == 0x38, "CountedLock1390450 size");

// An object with a number of its own.
class NumberedObject1390450
{
public:
    NumberedObject1390450();  // callee at 0x13744b0

    virtual void          Unk00() = 0;        // 00
    virtual void          Unk01() = 0;        // 01
    virtual std::uint64_t GetNumber() const;  // 02

    std::uint64_t number;  // 08
};

// A numbered operation that can be linked to another one. It has a lock for the link.
class Operation1390450 : public NumberedObject1390450
{
public:
    Operation1390450();
    virtual ~Operation1390450();  // 03

    void*               peer;   // 10
    CountedLock1390450* lock;   // 18
    void*               value;  // 20
};
static_assert(sizeof(Operation1390450) == 0x28, "Operation1390450 size");

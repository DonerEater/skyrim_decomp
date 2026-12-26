// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets and sizes come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_e_f4.cpp:331
// BSFixedString: declared in bscore/BSFixedString.h
// MemoryManager: declared in bscore/MemoryManager.h
// AppResourceCaching, AppResourceCaching::Manager, BSResource, BSResource::Location: EXE_RTTI; the image has the manager in an unnamed namespace
// Manager::AddOp, spTask, CacheDrive, CacheDrive::Op, CacheDrive::Task, Task::AddOp, QPathSeparator, NormalizePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uiFileSize, Path, spAsyncSource, spSource, pSourceLocation, pDestLocation, uiPriority, pCleanFilesList, uiMaximumPacketAlign, uiMaximumBufferSize, bCancel, bInitialCachingCompleted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_buffer, a_character, a_cleanFilesList, a_location, a_name, a_object, a_op, a_path, a_priority, a_size: GUESS(low) STANDIN
// Counted63d100, CountedPointer63d100, IncRef, DecRef, refCount, object, kSeparator, kSlash, character, more, out, path, held, old, unk000, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"

extern "C" __declspec(dllimport) int __cdecl toupper(int a_character);

// A shared object with its count behind the virtual table.
class Counted63d100
{
public:
    virtual ~Counted63d100();  // 00

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    std::int32_t DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&refCount);
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_object, std::size_t a_size);  // sized delete at 0x15a743c

    long refCount;  // 08
};

// Holds one reference to a shared object.
template <class T>
class CountedPointer63d100
{
public:
    explicit CountedPointer63d100(T* a_object) :
        object(a_object)
    {
        if (object)
        {
            object->IncRef();
        }
    }
    ~CountedPointer63d100()
    {
        T* held = object;
        if (held && held->DecRef() == 0)
        {
            delete held;
        }
    }

    CountedPointer63d100& operator=(T* a_object)
    {
        if (a_object != object)
        {
            T* old = object;
            if (a_object)
            {
                a_object->IncRef();
            }
            object = a_object;
            if (old && old->DecRef() == 0)
            {
                delete old;
            }
        }
        return *this;
    }

    explicit operator bool() const { return object != nullptr; }
    T*       operator->() const { return object; }

    T* object;  // 00
};

namespace BSResource
{
class Location;

// The character that separates the parts of a path.
std::uint32_t QPathSeparator();  // callee at 0xed79c0

namespace CacheDrive
{
// One file to copy to the cache drive.
class Op : public Counted63d100
{
public:
    Op(const BSFixedString& a_path, Location& a_location);  // callee at 0xed83e0

    std::uint64_t uiFileSize;       // 10
    BSFixedString Path;             // 18
    void*         spAsyncSource;    // 20
    void*         spSource;         // 28
    Location*     pSourceLocation;  // 30
    void*         pDestLocation;    // 38
    std::uint32_t uiPriority;       // 40
};
static_assert(sizeof(Op) == 0x48, "Op size");

// The list of files to copy.
class Task : public Counted63d100
{
public:
    explicit Task(const char* a_cleanFilesList);  // callee at 0xed84b0

    void AddOp(const CountedPointer63d100<Op>& a_op, std::uint32_t a_priority);  // callee at 0xed9300

    std::uint8_t  unk10[0x18];               // 10
    const char*   pCleanFilesList;           // 28
    std::uint32_t uiMaximumPacketAlign;      // 30
    std::uint32_t uiMaximumBufferSize;       // 34
    bool          bCancel;                   // 38
    bool          bInitialCachingCompleted;  // 39
};
static_assert(sizeof(Task) == 0x40, "Task size");
}
}

namespace AppResourceCaching
{
class Manager
{
public:
    // Queues one file for the cache drive.
    void AddOp(const char* a_name, BSResource::Location& a_location, std::uint32_t a_priority);

    std::uint8_t                                       unk000[0x110];  // 000
    CountedPointer63d100<BSResource::CacheDrive::Task> spTask;         // 110
};
static_assert(offsetof(Manager, spTask) == 0x110, "spTask offset");
}

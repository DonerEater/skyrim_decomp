// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the deletion through the heap in front of an object follows the matched 0x14ab970 (reconstruction/unmapped/support/Owner14ab970_14ab970.h).
// SPDX-License-Identifier: CC0-1.0
// ScrapTableOwner, Reset, ScrapTable, ScrapPointer, QueuePointer, NameQueue, DeleteObject, object, table, queue, unk00: GUESS(low) STANDIN; the owner class is not identified
// ScrapHeap: declared and labelled in the included header
// Function_14ae2e0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ScrapHeap_ce01d0.h"
#include "unmapped/support/Function_14ae2e0.h"

// An object whose memory starts one word in front of it; that word names the heap the memory came from.
struct ScrapTable
{
    // Gives the memory back to the heap named in front of the object.
    static void operator delete(void* a_object)
    {
        void*      block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }

    std::uint64_t     unk00;  // 00
    Function_14ae2e0 table;  // 08
};
static_assert(offsetof(ScrapTable, table) == 0x08, "ScrapTable table offset");

// Owns one object from a scrap heap.
class ScrapPointer
{
public:
    void Reset()
    {
        ScrapTable* old = object;
        object = nullptr;
        if (old) {
            delete old;
        }
    }

    ScrapTable* object;  // 00
};

struct NameQueue;

// Owns one queue of names.
class QueuePointer
{
public:
    void Reset()
    {
        NameQueue* old = object;
        object = nullptr;
        if (old) {
            DeleteObject(old);
        }
    }

    // noexcept: the exception data of the function at 0x14ae630 marks it so.
    void DeleteObject(NameQueue* a_object) noexcept;

    NameQueue* object;  // 00
};

class ScrapTableOwner
{
public:
    void Reset();  // compared: 0x14ab2f0

    QueuePointer queue;  // 00
    ScrapPointer table;  // 08
};
static_assert(sizeof(ScrapTableOwner) == 0x10, "ScrapTableOwner size");

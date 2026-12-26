// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the deletion through the heap in front of an object follows the matched 0x14ab970 (reconstruction/unmapped/support/Owner14ab970_14ab970.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapOwner, Reset, ScrapObject, ScrapPointer, QueuePointer, PagedQueue, DeleteObject, object, names, queue: GUESS(low) STANDIN; the owner class is not identified
// ScrapHeap: declared and labelled in the included header
// ScrapArray14ae260: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "bscore/ScrapHeap_ce01d0.h"
#include "unmapped/support/ScrapArray14ae260.h"

// An object whose memory starts one word in front of it; that word names the heap the memory came from.
struct ScrapObject
{
    // Gives the memory back to the heap named in front of the object.
    static void operator delete(void* a_object)
    {
        void*      block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }

    ScrapArray14ae260 names;  // 00
};

// Owns one object from a scrap heap.
class ScrapPointer
{
public:
    void Reset()
    {
        ScrapObject* old = object;
        object = nullptr;
        if (old) {
            delete old;
        }
    }

    ScrapObject* object;  // 00
};

struct PagedQueue;

// Owns one queue.
class QueuePointer
{
public:
    void Reset()
    {
        PagedQueue* old = object;
        object = nullptr;
        if (old) {
            DeleteObject(old);
        }
    }

    // noexcept: the exception data of the function at 0x14ae780 marks it so.
    void DeleteObject(PagedQueue* a_object) noexcept;

    PagedQueue* object;  // 00
};

class ScrapOwner
{
public:
    void Reset();  // compared: 0x14aa8c0

    QueuePointer queue;  // 00
    ScrapPointer names;  // 08
};
static_assert(sizeof(ScrapOwner) == 0x10, "ScrapOwner size");

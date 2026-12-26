// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the deletion through the heap in front of an object follows the matched 0x14ab970 (reconstruction/unmapped/support/Owner14ab970_14ab970.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapRecord, Release, refCount, unk04, name, items, a_record: GUESS(low) STANDIN; the record is not identified
// BSFixedString, BSScrapArray: declared and labelled in the included headers
// ScrapHeap: declared and labelled in the included header
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/ScrapHeap_ce01d0.h"

// A counted record whose memory starts one word in front of it; that word names the heap the memory came from.
struct ScrapRecord
{
    static void Release(ScrapRecord* a_record);  // compared: 0x14af1d0

    // Gives the memory back to the heap named in front of the record.
    static void operator delete(void* a_object)
    {
        void*      block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }

    long                refCount;  // 00
    std::uint32_t       unk04;     // 04
    BSFixedString       name;      // 08
    BSScrapArray<void*> items;     // 10
};
static_assert(offsetof(ScrapRecord, items) == 0x10, "ScrapRecord items offset");

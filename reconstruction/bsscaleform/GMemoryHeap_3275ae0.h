// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler, SetLimit, AddRef, Release, Alloc, Realloc, Free, a_size, a_align, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots up to the last one the units call, most signatures left out. The merged bsscaleform/GMemoryHeap.h declares slot 0A without its parameters, so its view cannot be used for the units that allocate
// GMemoryHeap::Slot09: GUESS(low); the one-argument Alloc of the community header, renamed so that the two do not overload
// g_globalHeap3275ae0: GUESS(low); the name most merged units give the heap that GMemoryHeap.h calls g_globalHeap
#pragma once

#include <cstddef>

// Partial view: the slots are in the community order.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();                                        // 00
    virtual void CreateArena();                                    // 01
    virtual void DestroyArena();                                   // 02
    virtual void ArenaIsEmpty();                                   // 03
    virtual void CreateHeap();                                     // 04
    virtual void SetLimitHandler();                                // 05
    virtual void SetLimit();                                       // 06
    virtual void AddRef();                                         // 07
    virtual void Release();                                        // 08
    virtual void* Slot09(std::size_t a_size);                      // 09
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // 0A
    virtual void  Realloc();                                       // 0B
    virtual void  Free(void* a_ptr);                               // 0C
};
extern GMemoryHeap* g_globalHeap3275ae0;  // rva: 0x3275ae0

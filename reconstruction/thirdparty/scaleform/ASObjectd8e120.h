// Source exposure: mixed (CrashLogger PDB names and community declarations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the base, the weak reference and the heap are those of the merged unit thirdparty/scaleform/GASMovieClipObject_d5b1e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// WeakReference_d5b1e0: GUESS(low); declared in the included header
// ASObjectd8e120, HeapBlockd8e120: STANDIN GUESS(low); the class is not identified, only that it derives from GASObject and what it releases
// ASObjectd8e120::~ASObjectd8e120, HeapBlockd8e120::~HeapBlockd8e120, target, buffer, block: GUESS(low)
#pragma once

#include <cstddef>

#include "GASMovieClipObject_d5b1e0.h"

// A block of the Scaleform heap with one owner.
struct HeapBlockd8e120
{
    // Frees the block. A null pointer goes to the heap as well.
    ~HeapBlockd8e120() { g_globalHeap->Free(block); }

    void* block;  // 00
};

// A script object that refers to another object without keeping it alive and owns a block of memory.
class ASObjectd8e120 : public GASObject
{
public:
    ~ASObjectd8e120() override;  // compared: 0xd8e120

    WeakReference_d5b1e0 target;  // 68
    HeapBlockd8e120      buffer;  // 70
};
static_assert(offsetof(ASObjectd8e120, target) == 0x68, "target offset");
static_assert(offsetof(ASObjectd8e120, buffer) == 0x70, "buffer offset");

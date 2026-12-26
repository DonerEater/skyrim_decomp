// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via thirdparty/scaleform/GASObject.h and bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GASObjectInterface, GASObjectInterface::~GASObjectInterface, GMemoryHeap, GMemoryHeap::Free, g_globalHeap: declared and labelled in the included headers
// GASObject_d116d0, GASObject_d116d0Collectable, GASObject_d116d0Collector, GASObject_d116d0Table, GASObject_d116d0Owned, ReleaseChildren, Finalize, Release, AddReference, DropReference, kCountMask, kStateMask, collector, prev, refCount, unk14, next, rootIndex, members, unk00, ref40, ref48, flags, kRef40NotOwned, kRef48NotOwned, owned, unk60, a_collector, a_mode, a_ptr: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"
#include "thirdparty/scaleform/GASObject.h"

struct GASObject_d116d0Collector;

// The collectable base of script objects: a reference count with state bits above it, and the links that put
// the object into its collector's lists.
class GASObject_d116d0Collectable
{
public:
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;
    static constexpr std::uint32_t kStateMask = 0x70000000;

    virtual void ReleaseChildren(GASObject_d116d0Collector* a_collector, int a_mode);  // 00
    virtual void Finalize();  // 01
    virtual ~GASObject_d116d0Collectable() {}  // 02

    // Runs after a reference was dropped (callee at 0xcf6c80, declared only).
    void Release();

    // Takes one more reference and clears the cycle state.
    void AddReference() { refCount = (refCount + 1) & ~kStateMask; }

    // Gives up one reference held by another object; a dead count is left alone.
    void DropReference()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            Release();
        }
    }

    union {
        GASObject_d116d0Collector* collector;  // 08, while outside a list
        GASObject_d116d0Collectable* prev;  // 08, while in a list
    };
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;  // 14
    union {
        GASObject_d116d0Collectable* next;  // 18, while in a list
        std::uint32_t rootIndex;  // 18, while outside a list
    };
};

// The member table at 0x38: only its destructor is modelled.
struct GASObject_d116d0Table
{
    ~GASObject_d116d0Table();  // callee at 0xd11640, declared only

    void* unk00;  // 00
};

// The object owned at 0x58: only its destructor is modelled; it lives on the global Scaleform heap.
struct GASObject_d116d0Owned
{
    ~GASObject_d116d0Owned();  // callee at 0xd115b0, declared only

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }
};

// A partial view of an object class with a collectable base, the object interface, a member table and two
// collectable references that are released only when the flags say they are owned.
class GASObject_d116d0 : public GASObject_d116d0Collectable, public GASObjectInterface
{
public:
    static constexpr std::uint8_t kRef48NotOwned = 1;
    static constexpr std::uint8_t kRef40NotOwned = 2;

    ~GASObject_d116d0() override;  // compared: 0xd116d0

    GASObject_d116d0Table members;  // 38
    GASObject_d116d0Collectable* ref40;  // 40
    GASObject_d116d0Collectable* ref48;  // 48
    std::uint8_t flags;  // 50
    GASObject_d116d0Owned* owned;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(GASObject_d116d0) == 0x68, "GASObject_d116d0 size");

// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through ResourceSlot_d076c0.h).
// Code origin: original reconstruction from the pinned image listing; the steps are those of the merged 0xe18360 (unmapped/support/FreeFunction_e18360).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxImageHolder, info, resource, unk10, unk28, key, unk40, unk48: GUESS(low); the class of the merged GFxImageHolder_e17ec0.h, whose constructor installs the same table. Declared again, because the key there has no destructor
// GRefCountNTSImplCore, ~GRefCountNTSImplCore, refCount, unk0C: GUESS(low) STANDIN; the counted base that is not safe for threads, with its destructor inline
// GFxImageInfo: GUESS(low) STANDIN; only its base class is declared
// GFxImageResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only its base class is declared
// HolderListener, ListenerList, Unk_00, Detach, entries, count, multiple, single, list, unk50, a_holder: GUESS(low)
// GMemoryHeap, GPtr, GRefCountImpl, GRefCountNTSImpl, GFxResourceKey, g_globalHeap3275ae0: from ResourceSlot_d076c0.h and bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ResourceSlot_d076c0.h"

class GFxImageHolder;

class GFxImageInfo : public GRefCountImpl
{
};

class GFxImageResource : public GRefCountNTSImpl
{
};

// Something that is told when a holder goes away.
class HolderListener
{
public:
    virtual void Unk_00() = 0;                          // 00
    virtual void Detach(GFxImageHolder* a_holder) = 0;  // 01
};

struct ListenerList
{
    HolderListener** entries;  // 00
    std::size_t      count;    // 08
};

class GRefCountNTSImplCore
{
public:
    virtual ~GRefCountNTSImplCore() {}

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Keeps an image and its resource.
class GFxImageHolder : public GRefCountNTSImplCore
{
public:
    GFxImageHolder();
    // Tells the listeners; the members then give up what they hold.
    ~GFxImageHolder() override;  // compared: 0xe18ac0, the scalar deleting destructor

    std::uint64_t          unk10;     // 10
    GPtr<GFxImageInfo>     info;      // 18
    GPtr<GFxImageResource> resource;  // 20
    std::uint64_t          unk28;     // 28
    GFxResourceKey         key;       // 30
    bool                   multiple;  // 40; tells which member of the union is used
    union
    {
        HolderListener* single;
        ListenerList*   list;
    };                    // 48
    std::uint32_t unk50;  // 50
};
static_assert(offsetof(GFxImageHolder, key) == 0x30, "GFxImageHolder::key offset");
static_assert(sizeof(GFxImageHolder) == 0x58, "GFxImageHolder size");

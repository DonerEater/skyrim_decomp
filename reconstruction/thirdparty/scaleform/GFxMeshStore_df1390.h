// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GPagePool, kElementsPerPage, Page, elements, next, FreePages, first, last, used, freeElements, GFxMeshStoreOwner, SetStore: GUESS(low)
// SetListener, GFxMeshStoreListener, GFxMeshStore, Clear, owner, listener, batchPool, meshPool, lock: GUESS(low)
#pragma once

#include "GRefCountImplCore.h"

// Elements that all come from big pages; the pages form a list.
template <std::size_t ElementSize>
class GPagePool
{
public:
    static constexpr std::uint32_t kElementsPerPage = 127;

    struct Page
    {
        std::uint8_t elements[ElementSize * kElementsPerPage];  // 00
        Page*        next;
    };

    ~GPagePool() { FreePages(); }

    void FreePages()
    {
        Page* page = first;
        while (page) {
            Page* next = page->next;
            g_globalHeap->Free(page);
            page = next;
        }
    }

    Page*         first;         // 00
    Page*         last;          // 08
    std::uint32_t used;          // 10
    void*         freeElements;  // 18
};

class GFxMeshStore;
class GFxMeshStoreListener;

// Whom the store tells about itself; that it is the renderer is a guess. Partial virtual table.
class GFxMeshStoreOwner
{
public:
    virtual void Unk_00(void);                   // 00
    virtual void Unk_01(void);                   // 01
    virtual void Unk_02(void);                   // 02
    virtual void Unk_03(void);                   // 03
    virtual void Unk_04(void);                   // 04
    virtual void SetStore(GFxMeshStore* a_store);                // 05
    virtual void SetListener(GFxMeshStoreListener* a_listener);  // 06
};

// Guess: is told when the renderer needs memory.
class GFxMeshStoreListener
{
public:
    virtual ~GFxMeshStoreListener() {}  // 00
};

// Guess: keeps the triangles of the shapes that were drawn lately.
class GFxMeshStore : public GRefCountImpl
{
public:
    ~GFxMeshStore() override;  // 00, compared: 0xdf1390

    void Clear();  // callee at 0xdf1b40

    GFxMeshStoreOwner*   owner;      // 10
    void*                unk18;      // 18
    GFxMeshStoreListener listener;   // 20
    void*                unk28[2];   // 28
    GPagePool<0x30>      batchPool;  // 38
    void*                unk58[5];   // 58
    GPagePool<0x50>      meshPool;   // 80
    void*                unkA0[3];   // A0
    GLock                lock;       // B8
};
static_assert(offsetof(GFxMeshStore, lock) == 0xB8, "GFxMeshStore::lock offset");

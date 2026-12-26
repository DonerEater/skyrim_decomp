// Source exposure: mixed (sibling game-code names and body, and sibling symbol map names, through bscore/BSTArray_ce0a20.h; community declarations; the pinned image listing).
// Code origin: adapted from bscore/BSTArray_ce0a20.h and bscore/CountedReference.h; the small source array and free function are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SharedObject_148c050, SharedReference_148c050, SmallRefArray_148c050, ScrapAllocator_148c050, ScrapRefArray_148c050, ReleaseObject_630200, Function148c050, Items, QItems, uiRefCount, pObject, count, inlineItem, heapItems, pHeap, pBuffer, iAllocSize, iSize: GUESS(low) STANDIN
// Allocate, Reallocate, operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// ConstructItems, DestructItems, Clear, SetSize, QSize: SYMBOLS(tesv-2013-map)
// ScrapRefArray_148c050::SetSize, ConstructItems, DestructItems: SIBLING(fo4-private@1b765c70, author-permission); the steps of the bodies, through bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

struct SharedObject_148c050
{
    // volatile: changed only through interlocked intrinsics
    volatile long uiRefCount;  // 00
};

void ReleaseObject_630200(SharedObject_148c050* a_object);  // callee: 0x630200

struct SharedReference_148c050
{
    SharedReference_148c050() : pObject(nullptr) {}

    ~SharedReference_148c050() { ReleaseObject_630200(pObject); }

    SharedReference_148c050& operator=(const SharedReference_148c050& a_other)
    {
        SharedObject_148c050* const pNew = a_other.pObject;
        SharedObject_148c050* const pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // intrinsic: reference count is shared between threads
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            ReleaseObject_630200(pOld);
        }
        return *this;
    }

    SharedObject_148c050* pObject;  // 00
};
static_assert(sizeof(SharedReference_148c050) == 0x08, "SharedReference_148c050 size");

struct SmallRefArray_148c050
{
    const SharedReference_148c050* Items() const
    {
        if (count > 1) {
            return heapItems;
        }
        return &inlineItem;
    }

    std::uint32_t count;  // 00
    union
    {
        SharedReference_148c050  inlineItem;  // 08
        SharedReference_148c050* heapItems;   // 08
    };
};

class ScrapAllocator_148c050
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);                                                                               // callee: 0xce1010
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize);  // callee: 0xce10a0

    void* QBuffer() const { return pBuffer; }
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

class ScrapRefArray_148c050 : public ScrapAllocator_148c050
{
public:
    SharedReference_148c050*       QItems() { return static_cast<SharedReference_148c050*>(QBuffer()); }
    SharedReference_148c050&       operator[](std::uint32_t a_index) { return QItems()[a_index]; }
    std::uint32_t                  QSize() const { return iSize; }

    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        SharedReference_148c050* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) SharedReference_148c050();
            ++item;
        }
    }

    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        SharedReference_148c050* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~SharedReference_148c050();
            ++item;
        }
    }

    void Clear()
    {
        if (QItems()) {
            DestructItems(0, iSize);
            iSize = 0;
        }
    }

    bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size == 0) {
            Clear();
        } else if (a_size == iSize) {
            ok = true;
        } else if (a_size > QAllocSize()) {
            if (QAllocSize() == 0) {
                ok = Allocate(a_size, sizeof(SharedReference_148c050));
            } else {
                ok = Reallocate(a_size, iSize, 0, 0, sizeof(SharedReference_148c050));
            }
            if (ok) {
                ConstructItems(iSize, a_size - iSize);
            }
        } else if (a_size < iSize) {
            DestructItems(a_size, iSize - a_size);
        } else {
            ConstructItems(iSize, a_size - iSize);
        }
        if (ok) {
            iSize = a_size;
        }
        return ok;
    }

    std::uint32_t iSize;  // 18
};
static_assert(offsetof(ScrapRefArray_148c050, iSize) == 0x18, "ScrapRefArray_148c050::iSize offset");

void Function148c050(const SmallRefArray_148c050& a_src, ScrapRefArray_148c050& a_dst);  // compared: 0x148c050

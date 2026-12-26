// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Heap_e9ecd0, HashEntry_e9ecd0, HashTable_e9ecd0, HashSet_e9ecd0, ListHead_e9ecd0, SubList_e9ecd0, Bucket_e9ecd0, BucketArray_e9ecd0, PageA_e9ecd0, PageB_e9ecd0, PagedPool_e9ecd0, Cache_e9ecd0: STANDIN GUESS(low)
// Functione9ecd0, g_globalHeap_e9ecd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap_e9ecd0
{
public:
    virtual void Vfn00();              // 00
    virtual void Vfn01();              // 01
    virtual void Vfn02();              // 02
    virtual void Vfn03();              // 03
    virtual void Vfn04();              // 04
    virtual void Vfn05();              // 05
    virtual void Vfn06();              // 06
    virtual void Vfn07();              // 07
    virtual void Vfn08();              // 08
    virtual void Vfn09();              // 09
    virtual void Vfn10();              // 0A
    virtual void Vfn11();              // 0B
    virtual void Free12(void* a_ptr);  // 0C
};

extern Heap_e9ecd0* g_globalHeap_e9ecd0;  // external: 0x3275ae0

struct HashEntry_e9ecd0
{
    bool IsEmpty() const { return next00 == -2; }
    void SetEmpty() { next00 = -2; }

    std::int64_t next00;       // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(HashEntry_e9ecd0) == 0x28, "HashEntry_e9ecd0 size");

struct HashTable_e9ecd0
{
    std::uint64_t entryCount00;  // 00
    std::uint64_t sizeMask08;    // 08
};
static_assert(sizeof(HashTable_e9ecd0) == 0x10, "HashTable_e9ecd0 size");

struct HashSet_e9ecd0
{
    HashEntry_e9ecd0& E(std::uint64_t a_index)
    {
        return *(reinterpret_cast<HashEntry_e9ecd0*>(table00 + 1) + a_index);
    }

    void Clear()
    {
        if (table00) {
            for (std::uint64_t i = 0, n = table00->sizeMask08; i <= n; ++i) {
                HashEntry_e9ecd0* const e = &E(i);
                if (!e->IsEmpty()) {
                    e->SetEmpty();
                }
            }
            g_globalHeap_e9ecd0->Free12(table00);
            table00 = nullptr;
        }
    }

    HashTable_e9ecd0* table00;  // 00
};

struct ListHead_e9ecd0
{
    void Clear()
    {
        prev00 = this;
        next08 = this;
    }

    ListHead_e9ecd0* prev00;  // 00
    ListHead_e9ecd0* next08;  // 08
};
static_assert(sizeof(ListHead_e9ecd0) == 0x10, "ListHead_e9ecd0 size");

struct SubList_e9ecd0
{
    void Clear()
    {
        prev28 = this;
        next30 = this;
    }

    std::uint8_t    unk00[0x28];  // 00
    SubList_e9ecd0* prev28;       // 28
    SubList_e9ecd0* next30;       // 30
};
static_assert(offsetof(SubList_e9ecd0, prev28) == 0x28, "SubList_e9ecd0::prev28 offset");

struct Bucket_e9ecd0
{
    std::uint8_t   unk00[0x18];  // 00
    Bucket_e9ecd0* prev18;       // 18
    Bucket_e9ecd0* next20;       // 20
    std::uint8_t   unk28[0x28];  // 28
};
static_assert(sizeof(Bucket_e9ecd0) == 0x50, "Bucket_e9ecd0 size");

struct BucketArray_e9ecd0
{
    std::uint64_t unk00;       // 00
    Bucket_e9ecd0 items08[1];  // 08
};
static_assert(offsetof(BucketArray_e9ecd0, items08) == 0x08, "BucketArray_e9ecd0::items08 offset");

struct PageA_e9ecd0
{
    std::uint8_t  unk00[0x23B8];  // 0000
    PageA_e9ecd0* next;           // 23B8
};
static_assert(offsetof(PageA_e9ecd0, next) == 0x23B8, "PageA_e9ecd0::next offset");

struct PageB_e9ecd0
{
    std::uint8_t  unk00[0x1BC8];  // 0000
    PageB_e9ecd0* next;           // 1BC8
};
static_assert(offsetof(PageB_e9ecd0, next) == 0x1BC8, "PageB_e9ecd0::next offset");

template <class Page>
struct PagedPool_e9ecd0
{
    void ClearAll()
    {
        Page* page = first00;
        while (page) {
            Page* const next = page->next;
            g_globalHeap_e9ecd0->Free12(page);
            page = next;
        }
        first00 = nullptr;
        last08 = nullptr;
        pos10 = 0x7Fu;
        freeList18 = nullptr;
    }

    Page*         first00;     // 00
    Page*         last08;      // 08
    std::uint32_t pos10;       // 10
    std::uint32_t unk14;       // 14
    void*         freeList18;  // 18
};
static_assert(sizeof(PagedPool_e9ecd0<PageA_e9ecd0>) == 0x20, "PagedPool_e9ecd0 size");

struct Cache_e9ecd0
{
    std::uint8_t                   unk00[0x20];   // 00
    PagedPool_e9ecd0<PageA_e9ecd0> pool20;        // 20
    std::uint64_t                  unk40;         // 40
    ListHead_e9ecd0                list48;        // 48
    std::uint32_t                  count58;       // 58
    std::uint32_t                  unk5C;         // 5C
    SubList_e9ecd0                 list60;        // 60
    std::uint8_t                   unk98[0x10];   // 98
    PagedPool_e9ecd0<PageB_e9ecd0> poolA8;        // A8
    std::uint64_t                  unkC8;         // C8
    BucketArray_e9ecd0*            bucketsD0;     // D0
    std::uint8_t                   unkD8[0x10];   // D8
    HashSet_e9ecd0                 tableE8;       // E8
    std::uint32_t                  bucketCountF0; // F0
};
static_assert(offsetof(Cache_e9ecd0, pool20) == 0x20, "Cache_e9ecd0::pool20 offset");
static_assert(offsetof(Cache_e9ecd0, list48) == 0x48, "Cache_e9ecd0::list48 offset");
static_assert(offsetof(Cache_e9ecd0, count58) == 0x58, "Cache_e9ecd0::count58 offset");
static_assert(offsetof(Cache_e9ecd0, list60) == 0x60, "Cache_e9ecd0::list60 offset");
static_assert(offsetof(Cache_e9ecd0, poolA8) == 0xA8, "Cache_e9ecd0::poolA8 offset");
static_assert(offsetof(Cache_e9ecd0, bucketsD0) == 0xD0, "Cache_e9ecd0::bucketsD0 offset");
static_assert(offsetof(Cache_e9ecd0, tableE8) == 0xE8, "Cache_e9ecd0::tableE8 offset");
static_assert(offsetof(Cache_e9ecd0, bucketCountF0) == 0xF0, "Cache_e9ecd0::bucketCountF0 offset");

void Functione9ecd0(Cache_e9ecd0* a_cache);  // compared: 0xe9ecd0

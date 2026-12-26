// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReserveArrayA_8e1d60, g_closedTableEnd_8e1d60, NavMeshSearch_8e1d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern std::uint32_t g_closedTableEnd_8e1d60;  // data: 0x20b32c0

void ReserveArrayA_8e1d60(void* a_array, std::uint32_t a_capacity);  // callee: 0x8e3260

struct SearchOpenList_8e1d60
{
    // Initializes an empty self-linked open list.
    inline SearchOpenList_8e1d60()
        : unk00(nullptr)
        , selfLink08(this)
        , unk10(nullptr)
        , unk18(nullptr)
        , unk20(nullptr)
        , unk28(nullptr)
        , unk30(0)
    {}
    ~SearchOpenList_8e1d60();  // callee: 0x4e91d0

    void*         unk00;       // 00
    void*         selfLink08;  // 08
    void*         unk10;       // 10
    void*         unk18;       // 18
    void*         unk20;       // 20
    void*         unk28;       // 28
    std::uint32_t unk30;       // 30
};
static_assert(sizeof(SearchOpenList_8e1d60) == 0x38, "SearchOpenList_8e1d60 size");

struct SearchClosedTable_8e1d60
{
    // Initializes an empty closed-node table pointing to the end-of-chain sentinel.
    inline SearchClosedTable_8e1d60()
        : nodeCount0C(0)
        , openCount10(0)
        , closedCount14(0)
        , sentinel18(&g_closedTableEnd_8e1d60)
        , nodes28(nullptr)
    {}
    ~SearchClosedTable_8e1d60();  // callee: 0x4e92a0

    std::uint32_t  unk00[3];       // 00
    std::uint32_t  nodeCount0C;    // 0C
    std::uint32_t  openCount10;    // 10
    std::uint32_t  closedCount14;  // 14
    std::uint32_t* sentinel18;     // 18
    std::uint64_t  unk20;          // 20
    void*          nodes28;        // 28
};
static_assert(sizeof(SearchClosedTable_8e1d60) == 0x30, "SearchClosedTable_8e1d60 size");

struct SearchScratch_8e1d60
{
    // Zero-initializes the scratch entry table.
    inline SearchScratch_8e1d60()
    {
        std::memset(entries00, 0, sizeof(entries00));
    }

    void* entries00[20];  // 00
};
static_assert(sizeof(SearchScratch_8e1d60) == 0xA0, "SearchScratch_8e1d60 size");

struct SmallArrayHeap_8e1d60
{
    // Initializes inline small-array storage with the local flag set.
    inline SmallArrayHeap_8e1d60() : capacityAndLocal00(0x80000000u) {}

    std::uint32_t capacityAndLocal00;  // 00
    std::uint32_t unk04;               // 04
    union
    {
        void* heap;
        void* local[3];
    } data08;  // 08
};
static_assert(sizeof(SmallArrayHeap_8e1d60) == 0x20, "SmallArrayHeap_8e1d60 size");

struct ArrayBase_8e1d60
{
    ArrayBase_8e1d60();   // callee: 0xce0970
    ~ArrayBase_8e1d60();

    std::uint32_t size00;  // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(ArrayBase_8e1d60) == 0x08, "ArrayBase_8e1d60 size");

struct SmallArray_8e1d60 : public SmallArrayHeap_8e1d60, public ArrayBase_8e1d60
{
    // Constructs an empty inline-backed small array.
    inline SmallArray_8e1d60() : SmallArrayHeap_8e1d60(), ArrayBase_8e1d60() {}
    ~SmallArray_8e1d60();
};
static_assert(sizeof(SmallArray_8e1d60) == 0x28, "SmallArray_8e1d60 size");

struct ScrapArrayHeap_8e1d60
{
    // Initializes an empty scrap-heap array allocator.
    inline ScrapArrayHeap_8e1d60() : allocator00(nullptr), data08(nullptr), capacity10(0) {}

    void*         allocator00;  // 00
    void*         data08;       // 08
    std::uint32_t capacity10;   // 10
};
static_assert(sizeof(ScrapArrayHeap_8e1d60) == 0x18, "ScrapArrayHeap_8e1d60 size");

struct ScrapArray_8e1d60 : public ScrapArrayHeap_8e1d60, public ArrayBase_8e1d60
{
    // Constructs an empty scrap-heap array.
    inline ScrapArray_8e1d60() : ScrapArrayHeap_8e1d60(), ArrayBase_8e1d60() {}
    ~ScrapArray_8e1d60();
};
static_assert(sizeof(ScrapArray_8e1d60) == 0x20, "ScrapArray_8e1d60 size");

struct ReservedArrayA_8e1d60
{
    // Constructs the first pre-reserved scratch array with a_capacity initial slots.
    explicit inline ReservedArrayA_8e1d60(std::uint32_t a_capacity)
    {
        ReserveArrayA_8e1d60(this, a_capacity);
    }
    ~ReservedArrayA_8e1d60();  // callee: 0x4de7d0

    void*         allocator00;  // 00
    void*         data08;       // 08
    std::uint32_t capacity10;   // 10
    std::uint32_t unk14;        // 14
    std::uint32_t size18;       // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(ReservedArrayA_8e1d60) == 0x20, "ReservedArrayA_8e1d60 size");

struct ReservedArrayB_8e1d60
{
    explicit ReservedArrayB_8e1d60(std::uint32_t a_capacity);  // callee: 0x8e31e0
    ~ReservedArrayB_8e1d60();                                  // callee: 0x4de790

    void*         allocator00;  // 00
    void*         data08;       // 08
    std::uint32_t capacity10;   // 10
    std::uint32_t unk14;        // 14
    std::uint32_t size18;       // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(ReservedArrayB_8e1d60) == 0x20, "ReservedArrayB_8e1d60 size");

struct RefCounted_8e1d60
{
    std::uint64_t unk00;       // 00
    long          refCount08;  // 08
};
static_assert(offsetof(RefCounted_8e1d60, refCount08) == 0x08, "RefCounted_8e1d60::refCount08 offset");

struct SmartPtr_8e1d60
{
    // Copies the intrusive smart pointer and increments the pointee's reference count when non-null.
    inline SmartPtr_8e1d60(const SmartPtr_8e1d60& a_other) : ptr00(a_other.ptr00)
    {
        if (a_other.ptr00) {
            // Atomically increments the intrusive reference count on pointer copy.
            _InterlockedIncrement(&a_other.ptr00->refCount08);
        }
    }
    ~SmartPtr_8e1d60();  // callee: 0x8608e0

    RefCounted_8e1d60* ptr00;  // 00
};
static_assert(sizeof(SmartPtr_8e1d60) == 0x08, "SmartPtr_8e1d60 size");

class AStarSearchBase_8e1d60
{
public:
    // Initializes the A* search base with empty open/closed structures and default cost state.
    inline AStarSearchBase_8e1d60()
        : unk70(-1.0f)
        , unk118(0)
        , unk120(0)
        , unk128(0)
        , unk158(false)
    {}
    virtual ~AStarSearchBase_8e1d60();  // callee: 0x4e91f0

    SearchOpenList_8e1d60    openList008;      // 008
    SearchClosedTable_8e1d60 closedTable040;   // 040
    float                    unk70;            // 070
    std::uint32_t            unk74;            // 074
    SearchScratch_8e1d60     scratch078;       // 078
    std::uint64_t            unk118;           // 118
    std::uint64_t            unk120;           // 120
    std::uint64_t            unk128;           // 128
    SmallArray_8e1d60        visitedNodes130;  // 130
    bool                     unk158;           // 158
};
static_assert(offsetof(AStarSearchBase_8e1d60, openList008) == 0x008, "openList008 offset");
static_assert(offsetof(AStarSearchBase_8e1d60, closedTable040) == 0x040, "closedTable040 offset");
static_assert(offsetof(AStarSearchBase_8e1d60, unk70) == 0x070, "unk70 offset");
static_assert(offsetof(AStarSearchBase_8e1d60, scratch078) == 0x078, "scratch078 offset");
static_assert(offsetof(AStarSearchBase_8e1d60, visitedNodes130) == 0x130, "visitedNodes130 offset");
static_assert(offsetof(AStarSearchBase_8e1d60, unk158) == 0x158, "unk158 offset");
static_assert(sizeof(AStarSearchBase_8e1d60) == 0x160, "AStarSearchBase_8e1d60 size");

class NavMeshSearch_8e1d60 : public AStarSearchBase_8e1d60
{
public:
    NavMeshSearch_8e1d60(void* a_context, const SmartPtr_8e1d60& a_target);  // compared: 0x8e1d60
    ~NavMeshSearch_8e1d60() override;

    void*                 context160;    // 160
    SmartPtr_8e1d60       target168;     // 168
    ReservedArrayA_8e1d60 reservedA170;  // 170
    ReservedArrayB_8e1d60 reservedB190;  // 190
    ScrapArray_8e1d60     scrap1B0;      // 1B0
    std::uint64_t         unk1D0;        // 1D0
    std::uint64_t         unk1D8;        // 1D8
    std::uint32_t         unk1E0;        // 1E0
};
static_assert(offsetof(NavMeshSearch_8e1d60, context160) == 0x160, "context160 offset");
static_assert(offsetof(NavMeshSearch_8e1d60, target168) == 0x168, "target168 offset");
static_assert(offsetof(NavMeshSearch_8e1d60, reservedA170) == 0x170, "reservedA170 offset");
static_assert(offsetof(NavMeshSearch_8e1d60, reservedB190) == 0x190, "reservedB190 offset");
static_assert(offsetof(NavMeshSearch_8e1d60, scrap1B0) == 0x1B0, "scrap1B0 offset");
static_assert(offsetof(NavMeshSearch_8e1d60, unk1D0) == 0x1D0, "unk1D0 offset");
static_assert(offsetof(NavMeshSearch_8e1d60, unk1E0) == 0x1E0, "unk1E0 offset");

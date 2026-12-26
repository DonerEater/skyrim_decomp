// Source exposure: mixed (community declarations; CrashLogger PDB names; a sibling body named below, found by the origin check after drafting; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 (similar body: Locker::~Locker, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// GLock, GLock::Locker, GListNode, GList, GSysAllocBase, GSysAllocPaged, GMemoryHeap, GMemoryHeapPT, GHeapAllocEngine, GHeapDebugStorage, GAllocDebugInfo, GStatBag, GHeapMemVisitor, GHeapSegVisitor, GMemory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, GMemoryHeapPT, GSysAllocPaged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their nested types, virtual functions, parameters and members
// AllocAligned (slot 09), AllocAutoHeapAligned (slot 0D), a_info of slots 09, 0A, 0D and 0E: GUESS(low); the community declaration has the two as second overloads of Alloc and AllocAutoHeap and no a_info; the plain ones have it in slots 0A and 0E of the merged unit GArrayDataBase_e5f480.h and the other two follow them
// AddRef, GetRootStats, DestroyItself: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: GLock::Lock, GLock::Unlock and the two GLock::Locker functions are those of CommonLibSSE-NG src/RE/G/GAtomic.cpp:8,14,29,34 (MIT)
// HeapRoot: CRASHLOGGER_PDB(59818@2026.10.24); HeapGranulator, HeapStarter, granulator, starter, g_heapRoot333fdf0: as in the merged unit HeapRoot_117be40.h, which keeps them opaque
// footprint, unitShift, freeUnits, unk members, rootLock, GMemory::pGlobalHeap (as in Array118f6a0_118f6a0.h), HeapStarter::Free, GetUsedSpace, GList::GetFirst, GList::IsNull, a_item, a_heap, a_section: GUESS(low); offsets from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/CRITICAL_SECTION.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class GHeapMemVisitor;
class GHeapSegVisitor;
class GStatBag;

// A lock the same thread may take again.
class GLock
{
public:
    // Holds the lock for its scope.
    class Locker
    {
    public:
        Locker(GLock* a_lock) : lock(a_lock) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GLock* lock;  // 0
    };

    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    CRITICAL_SECTION cs;  // 00
};
static_assert(sizeof(GLock) == 0x28, "GLock size");

// A ring of objects that derive from GListNode<T>. The list itself is the node before the first object.
template <class T>
struct GListNode
{
    T* prev;  // 00
    T* next;  // 08
};

template <class T>
class GList
{
public:
    T* GetFirst() const { return root.next; }
    bool IsNull(const T* a_item) const { return a_item == static_cast<const T*>(&root); }

private:
    GListNode<T> root;  // 00
};

class GSysAllocBase
{
public:
    virtual ~GSysAllocBase();                                // 00
    virtual bool InitHeapEngine(const void* a_heapDesc);     // 01
    virtual void ShutdownHeapEngine();                       // 02
};

// Where the heaps get their pages from.
class GSysAllocPaged : public GSysAllocBase
{
public:
    struct Info;

    virtual void GetInfo(Info* a_info) const = 0;                                                                             // 03
    virtual void* Alloc(std::size_t a_size, std::size_t a_align) = 0;                                                         // 04
    virtual bool Free(void* a_ptr, std::size_t a_size, std::size_t a_align) = 0;                                              // 05
    virtual bool ReallocInPlace(void* a_oldPtr, std::size_t a_oldSize, std::size_t a_newSize, std::size_t a_align);           // 06
    virtual void* AllocSysDirect(std::size_t a_size, std::size_t a_alignment, std::size_t* a_actualSize, std::size_t* a_actualAlign);  // 07
    virtual bool FreeSysDirect(void* a_ptr, std::size_t a_size, std::size_t a_alignment);                                     // 08
    virtual std::size_t GetBase() const;                                                                                      // 09
    virtual std::size_t GetSize() const;                                                                                      // 0A
    virtual std::size_t GetFootprint() const;                                                                                 // 0B
    virtual std::size_t GetUsedSpace() const;                                                                                 // 0C
    virtual void VisitMem(GHeapMemVisitor* a_visitor) const;                                                                  // 0D
    virtual void VisitSegments(GHeapSegVisitor* a_visitor, std::size_t a_catSeg, std::size_t a_catUnused) const;              // 0E
};

struct GAllocDebugInfo;

class GMemoryHeap : public GListNode<GMemoryHeap>
{
public:
    struct HeapDesc
    {
        std::uint32_t flags;      // 00
        std::uint32_t pad04;      // 04
        std::size_t minAlign;     // 08
        std::size_t granularity;  // 10
        std::size_t reserve;      // 18
        std::size_t threshold;    // 20
        std::size_t limit;        // 28
        std::uint64_t heapID;     // 30
        std::size_t arena;        // 38
    };

    struct HeapInfo
    {
        HeapDesc desc;        // 00
        GMemoryHeap* parent;  // 40
        char* name;           // 48
    };

    struct LimitHandler;
    struct HeapTracer;

    struct RootStats
    {
        std::size_t sysMemFootprint;       // 00
        std::size_t sysMemUsedSpace;       // 08
        std::size_t pageMapFootprint;      // 10
        std::size_t pageMapUsedSpace;      // 18
        std::size_t bookkeepingFootprint;  // 20
        std::size_t bookkeepingUsedSpace;  // 28
        std::size_t debugInfoFootprint;    // 30
        std::size_t debugInfoUsedSpace;    // 38
        std::size_t userDebugFootprint;    // 40
        std::size_t userDebugUsedSpace;    // 48
    };
    static_assert(sizeof(RootStats) == 0x50, "RootStats size");

    virtual ~GMemoryHeap();                                                                                             // 00
    virtual void CreateArena(std::size_t a_arena, GSysAllocPaged* a_sysAlloc) = 0;                                      // 01
    virtual void DestroyArena(std::size_t a_arena) = 0;                                                                 // 02
    virtual bool ArenaIsEmpty(std::size_t a_arena) = 0;                                                                 // 03
    virtual GMemoryHeap* CreateHeap(const char* a_name, const HeapDesc& a_desc) = 0;                                    // 04
    virtual void SetLimitHandler(LimitHandler* a_handler) = 0;                                                          // 05
    virtual void SetLimit(std::size_t a_newLimit) = 0;                                                                  // 06
    virtual void AddRef() = 0;                                                                                          // 07
    virtual void Release() = 0;                                                                                         // 08
    virtual void* AllocAligned(std::size_t a_size, std::size_t a_align, const GAllocDebugInfo* a_info) = 0;             // 09
    virtual void* Alloc(std::size_t a_size, const GAllocDebugInfo* a_info) = 0;                                         // 0A
    virtual void* Realloc(void* a_oldPtr, std::size_t a_newSize) = 0;                                                   // 0B
    virtual void Free(void* a_ptr) = 0;                                                                                 // 0C
    virtual void* AllocAutoHeapAligned(const void* a_this, std::size_t a_size, std::size_t a_align, const GAllocDebugInfo* a_info) = 0;  // 0D
    virtual void* AllocAutoHeap(const void* a_this, std::size_t a_size, const GAllocDebugInfo* a_info) = 0;             // 0E
    virtual GMemoryHeap* GetAllocHeap(const void* a_this) = 0;                                                          // 0F
    virtual std::size_t GetUsableSize(const void* a_ptr) = 0;                                                           // 10
    virtual void* AllocSysDirect(std::size_t a_size) = 0;                                                               // 11
    virtual void FreeSysDirect(void* a_ptr, std::size_t a_size) = 0;                                                    // 12
    virtual bool GetStats(GStatBag* a_bag) = 0;                                                                         // 13
    virtual std::size_t GetFootprint() const = 0;                                                                       // 14
    virtual std::size_t GetTotalFootprint() const = 0;                                                                  // 15
    virtual std::size_t GetUsedSpace() const = 0;                                                                       // 16
    virtual std::size_t GetTotalUsedSpace() const = 0;                                                                  // 17
    virtual void GetRootStats(RootStats* a_stats) = 0;                                                                  // 18
    virtual void VisitMem(GHeapMemVisitor* a_visitor, std::uint32_t a_flags) = 0;                                       // 19
    virtual void VisitRootSegments(GHeapSegVisitor* a_visitor) = 0;                                                     // 1A
    virtual void VisitHeapSegments(GHeapSegVisitor* a_visitor) const = 0;                                               // 1B
    virtual void SetTracer(HeapTracer* a_tracer) = 0;                                                                   // 1C
    virtual void DestroyItself() = 0;                                                                                   // 1D
    virtual void UltimateCheck_Internal() = 0;                                                                          // 1E
    virtual void ReleaseCachedMem() = 0;                                                                                // 1F
    virtual bool DumpMemoryLeaks_Internal() = 0;                                                                        // 20
    virtual void CheckIntegrity_Internal() const = 0;                                                                   // 21
    virtual void GetUserDebugStats(RootStats* a_stats) const = 0;                                                       // 22

    std::size_t _selfSize;           // 18
    // volatile: CommonLibSSE-NG declares the count so
    volatile std::uint32_t _refCount;  // 20
    std::uint32_t _pad24;            // 24
    std::size_t _ownerThreadID;      // 28
    void* _autoRelease;              // 30
    HeapInfo _info;                  // 38
    GList<GMemoryHeap> _childHeaps;  // 88
    mutable GLock _heapLock;         // 98
    bool _useLocks;                  // C0
    bool _trackDebugInfo;            // C1
    std::uint16_t _padC2;            // C2
    std::uint32_t _padC4;            // C4
};
static_assert(offsetof(GMemoryHeap, _childHeaps) == 0x88, "GMemoryHeap::_childHeaps offset");
static_assert(offsetof(GMemoryHeap, _heapLock) == 0x98, "GMemoryHeap::_heapLock offset");
static_assert(sizeof(GMemoryHeap) == 0xC8, "GMemoryHeap size");

class GHeapAllocEngine
{
public:
    ~GHeapAllocEngine();
};

class GHeapDebugStorage;

class GMemoryHeapPT : public GMemoryHeap
{
public:
    void AddRef() override;                                                    // 07
    void GetRootStats(RootStats* a_stats) override;                            // 18
    void DestroyItself() override;                                             // 1D

    GHeapAllocEngine* _engine;         // C8
    GHeapDebugStorage* _debugStorage;  // D0
};
static_assert(offsetof(GMemoryHeapPT, _engine) == 0xC8, "GMemoryHeapPT::_engine offset");
static_assert(sizeof(GMemoryHeapPT) == 0xD8, "GMemoryHeapPT size");

// Hands out pages in units of one size.
struct HeapGranulator
{
    std::size_t GetUsedSpace() const { return footprint - (freeUnits << unitShift); }

    std::uint8_t unk00[0x90];  // 00
    std::size_t footprint;     // 90
    std::size_t unitShift;     // 98
    std::uint8_t unkA0[0x20];  // A0
    std::size_t freeUnits;     // C0
};
static_assert(sizeof(HeapGranulator) == 0xC8, "HeapGranulator size");

// Hands out the memory the heap objects themselves live in.
struct HeapStarter
{
    void Free(void* a_heap, std::size_t a_size);
    std::size_t GetUsedSpace() const { return footprint - (freeUnits << unitShift); }

    std::uint8_t unk00[0x20];   // 000
    std::size_t unitShift;      // 020
    std::uint8_t unk28[0x620];  // 028
    std::size_t freeUnits;      // 648
    std::size_t footprint;      // 650
};
static_assert(sizeof(HeapStarter) == 0x658, "HeapStarter size");

// What all heaps share. It takes the slots of a page allocator.
class HeapRoot : public GSysAllocPaged
{
public:
    std::uint8_t unk008[0x160];  // 008
    HeapGranulator granulator;   // 168
    HeapStarter starter;         // 230
    GLock rootLock;              // 888
};
static_assert(offsetof(HeapRoot, granulator) == 0x168, "HeapRoot::granulator offset");
static_assert(offsetof(HeapRoot, starter) == 0x230, "HeapRoot::starter offset");
static_assert(offsetof(HeapRoot, rootLock) == 0x888, "HeapRoot::rootLock offset");

extern HeapRoot* g_heapRoot333fdf0;

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

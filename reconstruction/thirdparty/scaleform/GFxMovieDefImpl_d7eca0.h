// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the layout of the context follows the merged bscore/MemoryContextImpl_d7d810.h, and the heap slots follow the merged thirdparty/scaleform/GString_cfda50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDefImpl, GFxMovieDefImpl::CreateMemoryContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieDefImpl, GFxMovieDef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header of either has the table slot or MemoryParams
// GFxMovieDef::MemoryParams, desc, heapLimitMultiplier, maxCollectionRoots, framesBetweenCollections, a_heapName, a_memParams, a_debugHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDef::MemoryContext, GFxMovieDef::MemoryContextImpl, GFxMovieDef::MemoryContextImpl::~MemoryContextImpl, GFxMovieDef::MemoryContextImpl::HeapLimit, OnExceedLimit, OnFreeSegment, a_overLimit, a_freeingSize, refCountCollector, stringManager, heapLimit, MemoryContextImpl::heap, unk28, unk18, unk20: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged MemoryContextImpl_d7d810.h has no constructors
// GMemoryHeap, GMemoryHeap::~GMemoryHeap, GMemoryHeap::LimitHandler, GMemoryHeap::LimitHandler::~LimitHandler, GMemoryHeap::HeapDesc, GMemoryHeap::HeapFlags, kThreadUnsafe, kFastTinyBlocks, kUserDebug: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged GMemoryHeap has ReleaseOnFree
// CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler, SetLimit, AddRef, Release, Alloc, Realloc, Free, ReleaseOnFree, a_arena, a_sysAlloc, a_name, a_desc, a_size, a_align, a_oldPtr, a_newSize, a_ptr, a_heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, minAlign, granularity, reserve, threshold, limit, heapID, arena: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of HeapDesc
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountImpl, GPtr, GPtr::GPtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has the counted base, GPtr and the heap with these members together
// GASRefCountCollector, GASRefCountCollector::GASRefCountCollector, GASStringManager, GASStringManager::GASStringManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because no merged header has their constructors
// GFxMovieDef::~GFxMovieDef, Slot01 to Slot15, GRefCountImplCore::GRefCountImplCore, GRefCountImplCore::refCount, unk0C, unk04, a_newLimit, GPtr::pObject, GPtr::SetPtr, a_object, MemoryContextImpl::MemoryContextImpl, HeapLimit::HeapLimit, a_handler, operator new, g_globalHeap3275ae0: GUESS(low)
// HeapLimit::context, userLimit, limitMultiplier, settings, GASStringManager::unk00, kFirstHeapLimit, context: GUESS(low)
// GHeapID, kMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a type of its own there
// Stated2e480, Functiond2e480: from unmapped/support/FreeFunction_d2e480.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (operatornew in the origin check) (the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; only layouts follow the two merged headers named above.
#pragma once

#include "../../unmapped/support/FreeFunction_d2e480.h"

#include <cstddef>
#include <cstdint>

// Tells what a heap is for.
enum class GHeapID : std::uint64_t
{
    kMovieView = 3
};

class GMemoryHeap
{
public:
    enum HeapFlags : std::uint32_t
    {
        kThreadUnsafe = 1 << 0,
        kFastTinyBlocks = 1 << 1,
        kUserDebug = 1 << 12
    };

    // The settings of a new heap.
    struct HeapDesc
    {
        std::uint32_t flags;        // 00
        std::uint32_t unk04;        // 04
        std::uint64_t minAlign;     // 08
        std::uint64_t granularity;  // 10
        std::uint64_t reserve;      // 18
        std::uint64_t threshold;    // 20
        std::uint64_t limit;        // 28
        GHeapID       heapID;       // 30
        std::uint64_t arena;        // 38
    };
    static_assert(sizeof(HeapDesc) == 0x40, "HeapDesc size");

    // Is told when a heap reaches its limit.
    class LimitHandler
    {
    public:
        virtual ~LimitHandler();                                                              // 00
        virtual bool OnExceedLimit(GMemoryHeap* a_heap, std::uint64_t a_overLimit) = 0;       // 01
        virtual void OnFreeSegment(GMemoryHeap* a_heap, std::uint64_t a_freeingSize) = 0;     // 02
    };

    virtual ~GMemoryHeap();                                                                   // 00
    virtual void         CreateArena(std::uint64_t a_arena, void* a_sysAlloc) = 0;            // 01
    virtual void         DestroyArena(std::uint64_t a_arena) = 0;                             // 02
    virtual bool         ArenaIsEmpty(std::uint64_t a_arena) = 0;                             // 03
    virtual GMemoryHeap* CreateHeap(const char* a_name, const HeapDesc& a_desc) = 0;          // 04
    virtual void         SetLimitHandler(LimitHandler* a_handler) = 0;                        // 05
    virtual void         SetLimit(std::uint64_t a_newLimit) = 0;                              // 06
    virtual void         AddRef() = 0;                                                        // 07
    virtual void         Release() = 0;                                                       // 08
    // Overloads get their slots in reverse order: the one with two parameters is slot 0A.
    virtual void*        Alloc(std::uint64_t a_size, std::uint64_t a_align) = 0;              // 0A
    virtual void*        Alloc(std::uint64_t a_size) = 0;                                     // 09
    virtual void*        Realloc(void* a_oldPtr, std::uint64_t a_newSize) = 0;                // 0B
    virtual void         Free(void* a_ptr) = 0;                                               // 0C

    void ReleaseOnFree(void* a_ptr);  // callee at 0xcf9000
};
extern GMemoryHeap* g_globalHeap3275ae0;

// Takes a block from the given heap, without a wish for its alignment.
inline void* operator new(std::size_t a_size, GMemoryHeap* a_heap)
{
    return a_heap->Alloc(a_size, 0);
}

class GRefCountImplCore
{
public:
    // The first owner holds the one reference.
    GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();

    // volatile: CommonLibSSE-NG declares GRefCountImplCore::_refCount volatile (RE/G/GRefCountImplCore.h); the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps it
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GRefCountImpl
{
public:
    void Release();  // callee at 0xcf3250
};

// Holds one reference to an object. A partial view: the destructor is not used here.
template <class T>
class GPtr
{
public:
    // Holds nothing yet.
    GPtr() : pObject(nullptr) {}

    // Gives the old reference back and takes over the one that the new object starts with.
    void SetPtr(T* a_object)
    {
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
    }

    // The object it holds.
    T* operator->() const { return pObject; }

    T* pObject;  // 00
};

// Collects script objects that hold each other.
class GASRefCountCollector : public GRefCountImpl
{
public:
    GASRefCountCollector();  // callee at 0xd1c430

    Stated2e480 settings;  // 00
};
static_assert(sizeof(GASRefCountCollector) == 0x90, "the size that is allocated for it");

// Keeps the texts of the scripts.
class GASStringManager : public GRefCountImpl
{
public:
    explicit GASStringManager(GMemoryHeap* a_heap);  // callee at 0xd08b30

    std::uint64_t unk00[0xB];  // 00
};
static_assert(sizeof(GASStringManager) == 0x58, "the size that is allocated for it");

// A partial view: only the table of the first base and the types that the call needs.
class GFxMovieDef
{
public:
    // The memory settings of a movie view.
    struct MemoryParams
    {
        GMemoryHeap::HeapDesc desc;                      // 00
        float                 heapLimitMultiplier;       // 40
        std::uint32_t         maxCollectionRoots;        // 44
        std::uint32_t         framesBetweenCollections;  // 48
    };
    static_assert(sizeof(MemoryParams) == 0x50, "MemoryParams size");

    class MemoryContext : public GRefCountImplCore
    {
    };

    class MemoryContextImpl : public MemoryContext
    {
    public:
        // Watches the limit of the heap of a context.
        class HeapLimit : public GMemoryHeap::LimitHandler
        {
        public:
            // Has its start values; the context fills itself in.
            HeapLimit() :
                context(nullptr), userLimit(0), unk18(0), unk20(0), limitMultiplier(0.25f)
            {}

            bool OnExceedLimit(GMemoryHeap* a_heap, std::uint64_t a_overLimit) override;
            void OnFreeSegment(GMemoryHeap* a_heap, std::uint64_t a_freeingSize) override;

            MemoryContextImpl* context;          // 08
            std::uint64_t      userLimit;        // 10
            std::uint64_t      unk18;            // 18
            std::uint64_t      unk20;            // 20
            float              limitMultiplier;  // 28
        };
        static_assert(sizeof(HeapLimit) == 0x30, "HeapLimit size");

        // Starts without a collector and a string manager; the heap is filled in later.
        MemoryContextImpl() : unk28(0) { heapLimit.context = this; }
        ~MemoryContextImpl() override;

        GMemoryHeap*               heap;               // 10
        GPtr<GASRefCountCollector> refCountCollector;  // 18
        GPtr<GASStringManager>     stringManager;      // 20
        std::uint64_t              unk28;              // 28
        HeapLimit                  heapLimit;          // 30
    };
    static_assert(sizeof(MemoryContextImpl) == 0x60, "MemoryContextImpl size");

    virtual ~GFxMovieDef();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual MemoryContext* CreateMemoryContext(const char* a_heapName, const MemoryParams& a_memParams, bool a_debugHeap) = 0;  // 16
};

// The limit a new heap starts with, in bytes.
constexpr std::uint64_t kFirstHeapLimit = 128 * 1024;

class GFxMovieDefImpl : public GFxMovieDef
{
public:
    MemoryContext* CreateMemoryContext(const char* a_heapName, const MemoryParams& a_memParams, bool a_debugHeap) override;  // 16; compared: 0xd7eca0
};

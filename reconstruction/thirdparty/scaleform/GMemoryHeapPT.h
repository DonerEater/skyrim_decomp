// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 (similar body: Locker::~Locker, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// GMemoryHeapPT: GUESS(low)
// GHeapCriticalSection, GHeapLock, GHeapListNode, GHeapList, GHeapEngine, GHeapRoot, GHeapStats, GHeapUserStats: STANDIN GUESS(low)
// GMemoryHeapPT::VisitRootSegments, GMemoryHeapPT::CheckIntegrityInternal, GMemoryHeapPT::ReleaseCachedMem, GMemoryHeapPT::DestroyItself, GMemoryHeapPT::GetTotalFootprint, GMemoryHeapPT::GetTotalUsedSpace, GMemoryHeapPT::GetUserDebugStats: CRASHLOGGER_PDB(59818@2026.10.24)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// Locker, lock, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// prev, next, root, cs, Lock, Unlock, GetFirst, GetNext, IsNull, unk00, unk08, unk18, unk24, unk28, unk30, unk38, unk3C, unk98, unkC0, unkC8, unkD0, unk168, unk1F8, unk200, unk208, unk228, unk230, unk250, unk258, unk878, unk880, unk888, selfSize, refCount, childHeaps, heapLock, engine, rootLock, userFootprint, userUsed, seg168, seg230, Slot00, Slot11, Slot12, Slot15, g_heapRoot, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low)
// Adapted bodies: the two functions of GHeapLock::Locker are those of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8,14 (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct GHeapCriticalSection
{
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(GHeapCriticalSection) == 0x28, "GHeapCriticalSection size is 0x28");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(GHeapCriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(GHeapCriticalSection* section);

class GHeapLock
{
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    class Locker
    {
    public:
        explicit Locker(GHeapLock* lockToHold) : lock(lockToHold) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GHeapLock* lock;
    };

    GHeapCriticalSection cs;
};
static_assert(sizeof(GHeapLock) == 0x28, "GHeapLock size is 0x28");

class GMemoryHeapPT;

struct GHeapListNode
{
    GMemoryHeapPT* prev;
    GMemoryHeapPT* next;
};

struct GHeapList
{
    GMemoryHeapPT* GetFirst() const { return root.next; }
    bool           IsNull(const GMemoryHeapPT* p) const;

    GHeapListNode root;
};

struct GHeapEngine
{
    std::uint8_t unk00[0x28];
    void*        unk28;
    std::uint8_t unk30[0x8];
    std::uint8_t unk38;
};
static_assert(offsetof(GHeapEngine, unk28) == 0x28, "unk28 sits at 0x28");
static_assert(offsetof(GHeapEngine, unk38) == 0x38, "unk38 sits at 0x38");

struct GHeapStats
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

struct GHeapUserStats
{
    std::uint8_t  unk00[0x40];
    std::uint64_t userFootprint;
    std::uint64_t userUsed;
};
static_assert(offsetof(GHeapUserStats, userFootprint) == 0x40, "userFootprint sits at 0x40");
static_assert(offsetof(GHeapUserStats, userUsed) == 0x48, "userUsed sits at 0x48");

class GMemoryHeapPT : public GHeapListNode
{
public:
    virtual void          Slot00(std::int32_t flag);               // vtable +0x00
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual void          Slot09();
    virtual void          Slot10();
    virtual std::uint64_t Slot11();                                // vtable +0x58
    virtual std::uint64_t Slot12();                                // vtable +0x60
    virtual void          Slot13();
    virtual void          Slot14();
    virtual void          Slot15(void* visitor, std::int32_t a, std::int32_t b);  // vtable +0x78
    virtual void          Slot16();
    virtual void          Slot17();
    virtual void          Slot18();
    virtual void          Slot19();
    virtual void          Slot20();
    virtual std::uint64_t GetTotalFootprint();                     // vtable +0xA8, compared: 0x117d5f0
    virtual void          Slot22();
    virtual std::uint64_t GetTotalUsedSpace();                     // vtable +0xB8, compared: 0x117d6a0
    virtual void          Slot24();
    virtual void          Slot25();
    virtual void          Slot26();
    virtual void          Slot27();
    virtual void          Slot28();
    virtual void          DestroyItself();                         // vtable +0xE8
    virtual void          Slot30();
    virtual void          ReleaseCachedMem();                      // vtable +0xF8, compared: 0x117e160
    virtual void          Slot32();
    virtual void          CheckIntegrityInternal();                // vtable +0x108, compared: 0x117dec0
    virtual void          GetUserDebugStats(GHeapUserStats* stats);  // vtable +0x110, compared: 0x117dff0

    // Visits root segments and sub-allocators under the root lock.
    void VisitRootSegments(void* visitor);                         // compared: 0x117dda0

    std::uint64_t selfSize;
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GMemoryHeap::_refCount volatile
    volatile std::uint32_t refCount;
    std::uint8_t  unk24[0x14];
    std::uint32_t flags;
    std::uint8_t  unk3C[0x4C];
    GHeapList     childHeaps;
    GHeapLock     heapLock;
    std::uint8_t  unkC0[0x8];
    GHeapEngine*  engine;
};
static_assert(offsetof(GMemoryHeapPT, selfSize) == 0x18, "selfSize sits at 0x18");
static_assert(offsetof(GMemoryHeapPT, refCount) == 0x20, "refCount sits at 0x20");
static_assert(offsetof(GMemoryHeapPT, flags) == 0x38, "flags sits at 0x38");
static_assert(offsetof(GMemoryHeapPT, childHeaps) == 0x88, "childHeaps sits at 0x88");
static_assert(offsetof(GMemoryHeapPT, heapLock) == 0x98, "heapLock sits at 0x98");
static_assert(offsetof(GMemoryHeapPT, engine) == 0xC8, "engine sits at 0xC8");

struct GHeapRoot : public GMemoryHeapPT
{
    std::uint8_t  unkD0[0x98];
    std::uint8_t  seg168[0x90];
    std::uint64_t unk1F8;
    std::uint64_t unk200;
    std::uint8_t  unk208[0x20];
    std::uint64_t unk228;
    std::uint8_t  seg230[0x20];
    std::uint64_t unk250;
    std::uint8_t  unk258[0x620];
    std::uint64_t unk878;
    std::uint64_t unk880;
    GHeapLock     rootLock;
};
static_assert(offsetof(GHeapRoot, seg168) == 0x168, "seg168 sits at 0x168");
static_assert(offsetof(GHeapRoot, unk1F8) == 0x1F8, "unk1F8 sits at 0x1F8");
static_assert(offsetof(GHeapRoot, unk200) == 0x200, "unk200 sits at 0x200");
static_assert(offsetof(GHeapRoot, unk228) == 0x228, "unk228 sits at 0x228");
static_assert(offsetof(GHeapRoot, seg230) == 0x230, "seg230 sits at 0x230");
static_assert(offsetof(GHeapRoot, unk250) == 0x250, "unk250 sits at 0x250");
static_assert(offsetof(GHeapRoot, unk878) == 0x878, "unk878 sits at 0x878");
static_assert(offsetof(GHeapRoot, unk880) == 0x880, "unk880 sits at 0x880");
static_assert(offsetof(GHeapRoot, rootLock) == 0x888, "rootLock sits at 0x888");

inline bool GHeapList::IsNull(const GMemoryHeapPT* p) const
{
    return p == static_cast<const GMemoryHeapPT*>(&root);
}

extern GHeapRoot* g_heapRoot;

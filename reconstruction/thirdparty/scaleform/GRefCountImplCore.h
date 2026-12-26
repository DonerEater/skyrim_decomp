// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling, reported by the origin check and not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the counted bases, the shared pointer and the lock of the Scaleform units in this folder
// GSysAllocPaged, GMemoryHeap, HeapDesc, LimitHandler, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetLimit, AddRef, Release, Alloc, Realloc, Free, GNewOverrideBase, GRefCountImplCore, _refCount, GRefCountImpl, GRefCountNTSImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr, get, _ptr, Locker, lock, GArrayData, data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GLock, cs: CRASHLOGGER_PDB(59818@2026.10.24)
// _RTL_CRITICAL_SECTION, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, GAllocDebugInfo: GUESS(low)
// AllocAligned, g_globalHeap, Adopt, capacity: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_b_f4.cpp:338 resembles Locker::Locker and Locker::~Locker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; its header marks the text there as library text, so no licence is claimed for it)
// Adapted bodies: GRefCountNTSImpl::AddRef follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5 (MIT)
// GMemoryHeap declares only the first part of its virtual table.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

struct _RTL_CRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION* a_section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION* a_section);
}

// The system's lock.
struct _RTL_CRITICAL_SECTION
{
    void*         debugInfo;       // 00
    long          lockCount;       // 08
    long          recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(_RTL_CRITICAL_SECTION) == 0x28, "_RTL_CRITICAL_SECTION size");

class GSysAllocPaged;
struct GAllocDebugInfo;

// The memory heap that every Scaleform object comes from. Partial virtual table.
class GMemoryHeap
{
public:
    struct HeapDesc;
    struct LimitHandler;

    virtual ~GMemoryHeap();                                                             // 00
    virtual void         CreateArena(std::size_t a_arena, GSysAllocPaged* a_sysAlloc);  // 01
    virtual void         DestroyArena(std::size_t a_arena);                             // 02
    virtual bool         ArenaIsEmpty(std::size_t a_arena);                             // 03
    virtual GMemoryHeap* CreateHeap(const char* a_name, const HeapDesc& a_desc);        // 04
    virtual void         SetLimitHandler(LimitHandler* a_handler);                      // 05
    virtual void         SetLimit(std::size_t a_newLimit);                              // 06
    virtual void         AddRef();                                                      // 07
    virtual void         Release();                                                     // 08
    virtual void*        AllocAligned(std::size_t a_size, std::size_t a_align);         // 09
    virtual void*        Alloc(std::size_t a_size, const GAllocDebugInfo* a_info);      // 0A
    virtual void*        Realloc(void* a_oldPtr, std::size_t a_newSize);                // 0B
    virtual void         Free(void* a_ptr);                                             // 0C
};

extern GMemoryHeap* g_globalHeap;  // rva: 0x3275ae0

// Objects of a class derived from this come from a heap and go back to the global one.
class GNewOverrideBase
{
public:
    static void* operator new(std::size_t a_size) noexcept { return g_globalHeap->Alloc(a_size, nullptr); }
    static void* operator new(std::size_t a_size, GMemoryHeap* a_heap) noexcept { return a_heap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }
    static void  operator delete(void* a_ptr, GMemoryHeap* a_heap) noexcept { a_heap->Free(a_ptr); }
};

// The counter shared by both kinds of counted objects; a new object starts with one owner.
class GRefCountImplCore : public GNewOverrideBase
{
public:
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00, callee at 0xcf3100

    // volatile: declared volatile in the community GRefCountImplCore
    volatile std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// Counted objects that several threads may share: the counter changes with locked instructions.
class GRefCountImpl : public GRefCountImplCore
{
public:
    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250
};
static_assert(sizeof(GRefCountImpl) == 0x10, "GRefCountImpl size");

// Counted objects that stay on one thread.
class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    void AddRef() { ++_refCount; }
    void Release();  // callee at 0xcf3270
};
static_assert(sizeof(GRefCountNTSImpl) == 0x10, "GRefCountNTSImpl size");

// Shared ownership of a counted object.
template <class T>
class GPtr
{
public:
    GPtr() : _ptr(nullptr) {}

    // Takes over a reference that the caller owns already, such as that of a new object.
    static GPtr Adopt(T* a_ptr)
    {
        GPtr result;
        result._ptr = a_ptr;
        return result;
    }

    explicit GPtr(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        _ptr = a_ptr;
    }

    GPtr(const GPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->AddRef();
        }
        _ptr = a_rhs._ptr;
    }

    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // The new object gets its reference before the old one loses its own.
    GPtr& operator=(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_ptr;
        return *this;
    }

    GPtr& operator=(const GPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_rhs._ptr;
        return *this;
    }

    T*       get() const { return _ptr; }
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// A lock and the helper that holds it for one block.
class GLock
{
public:
    class Locker
    {
    public:
        explicit Locker(GLock* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }
        ~Locker() { LeaveCriticalSection(&lock->cs); }

        GLock* lock;  // 00
    };

    ~GLock();  // callee at 0xd6eb90, which only deletes the critical section

    _RTL_CRITICAL_SECTION cs;  // 00
};
static_assert(sizeof(GLock) == 0x28, "GLock size");

// A growing list; the size is kept beside the room that has been set aside.
template <class T>
struct GArrayData
{
    GArrayData() : data(nullptr), size(0), capacity(0) {}

    T*            data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(GArrayData<void*>) == 0x18, "GArrayData size");

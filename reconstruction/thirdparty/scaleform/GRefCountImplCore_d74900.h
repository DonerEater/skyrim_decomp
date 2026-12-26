// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; merged units; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Alloc, GLock, GLock::GLock, GLock::cs, a_spinCount, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; that the lock member is a GLock is a guess from its size and argument
// RefCountImplBase0, a_flag: GUESS(low); the name the merged GRefCountImplCore_d747d0.h gives this class and its constructor; the CrashLogger names call the address GRefCountImplCore::sub_140F6D590
// GRefCountImplCore: STANDIN EXE_RTTI; the image gives this name to the first virtual table of the object. declared here because the constructor that sets the first count belongs to this class, while the merged GRefCountNTSImpl.h leaves it out; the merged GRefCountImplCore_d747d0.h uses the name for a class above this one
// GRefCountImplCore::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore::GRefCountImplCore, GRefCountImplCore::unk0C: GUESS(low)
// RefCountImplBase0::RefCountImplBase0, RefCountImplBase0::~RefCountImplBase0, shared, SharedBlockd74900, SharedBlockd74900::SharedBlockd74900, SharedBlockd74900::refCount, SharedBlockd74900::lock, g_globalHeap3275ae0: GUESS(low)
// a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low); as in the solved unit LoadTaskData_d82850
// GMemoryHeap::Slot01 to GMemoryHeap::Slot09, SharedBlockd74900::unk08, SharedBlockd74900::unk10, SharedBlockd74900::unk18: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

// The counted head of the movie library's shared objects.
class GRefCountImplCore
{
public:
    // Starts with one reference.
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: CommonLibSSE-NG declares it so
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 0A
};

extern GMemoryHeap* g_globalHeap3275ae0;  // rva: 0x3275ae0

// The Windows lock object.
struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

class GLock
{
public:
    explicit GLock(std::uint32_t a_spinCount);

    CriticalSection cs;  // 00
};
static_assert(sizeof(GLock) == 0x28, "GLock size");

// A counted block with a lock that several objects can share.
struct SharedBlockd74900
{
    // Starts empty, with one reference.
    SharedBlockd74900() :
        unk08(0),
        unk10(0),
        unk18(0),
        lock(0)
    {
        refCount = 1;
    }

    // The movie library's heap.
    static void* operator new(std::size_t a_size) { return g_globalHeap3275ae0->Alloc(a_size, nullptr); }

    std::int32_t  refCount;  // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    GLock         lock;      // 20
};
static_assert(sizeof(SharedBlockd74900) == 0x48, "shared block size");

class RefCountImplBase0 : public GRefCountImplCore
{
public:
    explicit RefCountImplBase0(bool a_flag);  // compared: 0xd74900
    ~RefCountImplBase0() override;

    SharedBlockd74900* shared;  // 10
};
static_assert(sizeof(RefCountImplBase0) == 0x18, "RefCountImplBase0 size");

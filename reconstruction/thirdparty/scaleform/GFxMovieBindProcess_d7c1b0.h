// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; BindTaskData::SetState and the lock and wait members follow the merged thirdparty/scaleform/GFxMovieBindProcess_d81780, and the emptying of the set comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieBindProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieBindProcess, GFxTask, GFxTask::~GFxTask, GFxTask::Execute, GFxTask::OnAbandon, a_started, GFxLoaderTask, loadStates: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged GFxMovieBindProcess_d81780.h has no destructor and none of the members after the bind data
// GFxMovieBindProcess::unk20, GFxMovieBindProcess::unk28, imagePacker, bindTaskData, movieData, stripped, importingMovie, GFxMovieBindProcess::unk58: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDefImpl, GFxMovieDefImpl::BindTaskData, taskState, updateSync, GFxLoadUpdateSync, GFxLoadUpdateSync::mutex, GFxImagePacker: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged GFxMovieBindProcess_d81780.h calls the first two objects BindData and BindSync
// GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release, GRefCountNTSImpl, GRefCountNTSImpl::Release, GPtr, GPtr::GPtr, GPtr::~GPtr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the GPtr of the merged MemoryContextImpl_d7d810.h has no constructor, and that header brings a GMemoryHeap of its own
// BindMutex, BindMutex::Lock, BindMutex::Unlock, BindWaitCondition, BindWaitCondition::NotifyAll, waitCond: STANDIN GUESS(low); names from the merged GFxMovieBindProcess_d81780.h, declared again for the same reason as the process
// BindMutex::Locker, guard: STANDIN GUESS(low); built like GLock::Locker of CommonLibSSE-NG
// BindMutex::Locker::Locker, BindMutex::Locker::~Locker, lock, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BindState, kBindRunning, kBindFailed, BindTaskData::SetState, a_bindState, GFxLoadUpdateSync::NotifyFinished, loadFinished, GFxMovieBindProcess::~GFxMovieBindProcess, GFxLoaderTask::~GFxLoaderTask, GPtr::pObject, GPtr::Clear, a_object: GUESS(low)
// BindValueSet, BindValueSet::~BindValueSet, Valued7c1b0: STANDIN GUESS(low)
// unk00, GFxTask::unk08, unkDC, sync: GUESS(low)
// GMemory, GMemoryHeap, GHashSetBase: from GHashSetBase_de8370.h, labelled there
// Adapted bodies: BindTaskData::SetState from GFxMovieBindProcess::OnAbandon of the merged thirdparty/scaleform/GFxMovieBindProcess_d81780.cpp (MIT); GPtr::~GPtr from the merged bscore/MemoryContextImpl_d7d810.h (MIT); BindMutex::Locker::Locker and BindMutex::Locker::~Locker resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:7 to 16 (MIT).
#pragma once

#include "GHashSetBase_de8370.h"

#include <cstddef>
#include <cstdint>

class GRefCountImpl
{
public:
    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250
};

class GRefCountNTSImpl
{
public:
    void Release();  // callee at 0xcf3270
};

// Holds one reference to an object.
template <class T>
class GPtr
{
public:
    // Takes a reference of its own.
    explicit GPtr(T* a_object) : pObject(a_object)
    {
        if (pObject) {
            pObject->AddRef();
        }
    }

    // Gives the reference back.
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    // Gives the reference back early.
    void Clear()
    {
        if (pObject) {
            pObject->Release();
        }
        pObject = nullptr;
    }

    // The object it holds.
    T* operator->() const { return pObject; }

    // Tells whether it holds one.
    explicit operator bool() const { return pObject != nullptr; }

    T* pObject;  // 00
};

struct BindMutex
{
    // Holds the lock as long as the object lives.
    class Locker
    {
    public:
        // Takes the lock.
        explicit Locker(BindMutex* a_lock) : lock(a_lock) { lock->Lock(); }

        // Gives the lock back.
        ~Locker() { lock->Unlock(); }

        BindMutex* lock;  // 00
    };

    void Lock();    // callee at 0xe14600
    void Unlock();  // callee at 0xe14e40

    std::uint64_t unk00[5];  // 00
};

struct BindWaitCondition
{
    void NotifyAll();  // callee at 0xe14720

    std::uint64_t unk00;  // 00
};

// Lets other threads wait for the progress of a loading movie.
class GFxLoadUpdateSync : public GRefCountImpl
{
public:
    // Marks the loading as finished and wakes everyone who waits.
    void NotifyFinished()
    {
        BindMutex::Locker guard(&mutex);
        loadFinished = true;
        waitCond.NotifyAll();
    }

    std::uint64_t     unk00[2];      // 00
    BindMutex         mutex;         // 10
    BindWaitCondition waitCond;      // 38
    bool              loadFinished;  // 40
};
static_assert(offsetof(GFxLoadUpdateSync, mutex) == 0x10, "mutex offset");
static_assert(offsetof(GFxLoadUpdateSync, waitCond) == 0x38, "waitCond offset");
static_assert(offsetof(GFxLoadUpdateSync, loadFinished) == 0x40, "loadFinished offset");

// How far the binding of a movie has come. guess: only the two values used here are known.
enum BindState : std::uint32_t
{
    kBindRunning = 1,
    kBindFailed = 3
};

// A partial view: only the nested class that the process works on.
class GFxMovieDefImpl
{
public:
    // What the binding of a movie works on.
    class BindTaskData : public GRefCountImpl
    {
    public:
        // Changes the state and wakes everyone who waits for it.
        void SetState(std::uint32_t a_bindState)
        {
            BindMutex::Locker guard(&updateSync->mutex);
            taskState = a_bindState;
            updateSync->waitCond.NotifyAll();
        }

        std::uint8_t           unk00[0xD8];  // 00
        // volatile: 0xd7dcb0 reads the state of this object twice in a row without the lock. guess: other threads change it meanwhile
        volatile std::uint32_t taskState;    // D8
        std::uint32_t          unkDC;        // DC
        GFxLoadUpdateSync*     updateSync;   // E0
    };
};
static_assert(offsetof(GFxMovieDefImpl::BindTaskData, taskState) == 0xD8, "taskState offset");
static_assert(offsetof(GFxMovieDefImpl::BindTaskData, updateSync) == 0xE0, "updateSync offset");

// One value of the set; only its size is known.
struct Valued7c1b0
{
    std::uint64_t unk00[2];  // 00
};

// Packs the images of a movie; only its reference count is used here.
class GFxImagePacker : public GRefCountNTSImpl
{
};

// A set that empties itself at the end.
class BindValueSet : public GHashSetBase<Valued7c1b0>
{
public:
    // Empties the set and frees its table.
    ~BindValueSet() { Clear(); }

    // Sets go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }
};

class GFxTask
{
public:
    virtual ~GFxTask();                      // 00
    virtual void Execute() = 0;              // 01
    virtual void OnAbandon(bool a_started);  // 02

    // Tasks go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(GFxTask) == 0x18, "GFxTask size");

class GFxLoaderTask : public GFxTask
{
public:
    ~GFxLoaderTask() override;  // callee at 0xdf3b80

    void* loadStates;  // 18
};
static_assert(sizeof(GFxLoaderTask) == 0x20, "GFxLoaderTask size");

class GFxMovieBindProcess : public GFxLoaderTask
{
public:
    ~GFxMovieBindProcess() override;  // compared: 0xd7c1b0
    void Execute() override;
    void OnAbandon(bool a_started) override;

    std::uint64_t                       unk20;           // 20
    std::uint32_t                       unk28;           // 28
    GPtr<GFxImagePacker>                imagePacker;     // 30
    GPtr<GFxMovieDefImpl::BindTaskData> bindTaskData;    // 38
    void*                               movieData;       // 40
    bool                                stripped;        // 48
    void*                               importingMovie;  // 50
    BindValueSet*                       unk58;           // 58
};
static_assert(offsetof(GFxMovieBindProcess, imagePacker) == 0x30, "imagePacker offset");
static_assert(offsetof(GFxMovieBindProcess, bindTaskData) == 0x38, "bindTaskData offset");
static_assert(offsetof(GFxMovieBindProcess, unk58) == 0x58, "unk58 offset");
static_assert(sizeof(GFxMovieBindProcess) == 0x60, "GFxMovieBindProcess size");

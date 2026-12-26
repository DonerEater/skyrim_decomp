// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSTArray_3aa130.h, bscore/BSThread_ce3fa0.h, bscore/MemoryManager.h, bsmain/SettingT.h, unmapped/support/FreeFunction_6e4b30.h and unmapped/support/FreeFunction_ec1e10.h, CrashLogger PDB names, sibling names and CommonLibSSE-NG declarations, labelled there; singleton template declarations of bsscript/PathingCallbackMgr_9c1cd0.h and skyrim_shared/pathfinding/BSPathEventManager_1211670.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; singleton template as in bsscript/PathingCallbackMgr_9c1cd0.h and skyrim_shared/pathfinding/BSPathEventManager_1211670.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:374 resembles BSEventFlag::~BSEventFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// JobListManager, JobListManager::ServingThread, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// BSTSDMTraits::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetupJobLists, QueueJob, BSEventFlag, event, newWork, workDone, bShutDown, bProcessing, bRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// JobList_60d740, JobListWithEvent, JobListMaker, JobStep, JobListArray, PoolThreads, doneEvent, unk00, unk08, unk10, unk68, unk6C: GUESS(low) STANDIN
// Function60d700, Function60d710, Function60d720, Functionebb120, jobCount, extraCount, step, list, name, a_callback, a_userData: GUESS(low)
// Function60ef30, Functionec1b40, StartWithName, Function60f1e0, Function60f1d0, Append, Create, buffer, liveInstance, kFrameJobs, kServingThreadStack: GUESS(low)
// a_name, a_mask, a_priority, a_jobCount, a_extra, a_level, a_event, a_steps, a_list, a_size, a_kind, a_value, a_stackSize, a_attributes, a_manualReset, a_initialState, a_handle: GUESS(low)
// CreateEventA, CloseHandle: GUESS(low); the names of the Windows API, declared here with plain types
// g_steps20b4d00, g_steps20b4d60, g_steps20b4d90, g_steps20b4ed0, g_steps20b5000, g_steps20b50e0, g_steps20b5150, g_jobLists3220a78, g_poolThreads3220a98: GUESS(low)
// g_jobLists3220a10: GUESS(low)
// g_setting20b51c0, g_setting20b51d8, g_setting20b51f0, g_setting20b5208, g_setting20b5220, g_setting20b5230: GUESS(low)
// kText_1905b98, kText_19063d8, kText_1906408, kText_1906420, kText_1906430, kText_1906448, kText_1906460, kText_1906478, kText_1906490, kText_19064a8, kText_19064b8, kText_19064d0, kText_19064e8, kText_1906500: GUESS(low)
// kText_1906518, kText_1906528, kText_1906538, kText_1906548, kText_1906558, kText_1906570, kText_1906588, kText_1906598: GUESS(low)
// index: GUESS(low) STANDIN; placeholder names
// BSFixedString, data: from bscore/BSFixedString.h; AddUninitialized, Allocate, BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, QAllocSize, QBuffer: from bscore/BSTArray_3aa130.h; BSThread: from bscore/BSThread_ce3fa0.h; Allocate, Instance, MemoryManager: from bscore/MemoryManager.h; Setting, data, u: from bsmain/SettingT.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSTArray_3aa130.h"
#include "../bscore/BSThread_ce3fa0.h"
#include "../bscore/MemoryManager.h"
#include "../bsmain/SettingT.h"

extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* a_attributes, int a_manualReset, int a_initialState, const char* a_name);
extern "C" __declspec(dllimport) int __stdcall   CloseHandle(void* a_handle);

extern const char kText_1905b98[];
extern const char kText_19063d8[];
extern const char kText_1906408[];
extern const char kText_1906420[];
extern const char kText_1906430[];
extern const char kText_1906448[];
extern const char kText_1906460[];
extern const char kText_1906478[];
extern const char kText_1906490[];
extern const char kText_19064a8[];
extern const char kText_19064b8[];
extern const char kText_19064d0[];
extern const char kText_19064e8[];
extern const char kText_1906500[];
extern const char kText_1906518[];
extern const char kText_1906528[];
extern const char kText_1906538[];
extern const char kText_1906548[];
extern const char kText_1906558[];
extern const char kText_1906570[];
extern const char kText_1906588[];
extern const char kText_1906598[];

// The value that SetupJobLists hands over for every list it makes.
constexpr std::uint8_t kFrameJobs = 0x87;

// The storage of a singleton lies in the image.
template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
    static std::aligned_storage_t<0x78, alignof(std::uint64_t)> buffer;
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// Keeps a pointer to the one live object of a class and clears it when that object goes away.
template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    // Publishes the new object.
    BSTSingletonSDM() { liveInstance = static_cast<T*>(this); }
    // Forgets the object.
    ~BSTSingletonSDM() { liveInstance = nullptr; }

    // Makes the one object in its storage unless it exists.
    // NOTE: original: the constructor has already stored the pointer; it is stored a second time here.
    static void Create()
    {
        if (!liveInstance) {
            liveInstance = new (&Alloc<T>::buffer) T();
        }
    }

    static T* liveInstance;
};

// Owns an unnamed Win32 event.
class BSEventFlag
{
public:
    BSEventFlag(int a_manualReset, int a_initialState) :
        event(CreateEventA(nullptr, a_manualReset, a_initialState, nullptr))
    {
    }
    // Closes the event.
    ~BSEventFlag() { CloseHandle(event); }

    void* event;  // 00
};
static_assert(sizeof(BSEventFlag) == 0x8, "BSEventFlag size");

class JobListManager
{
public:
    // The thread that serves the job lists.
    class ServingThread : public BSThread, public BSTSingletonSDM<ServingThread, BSTSingletonSDMOpStaticBuffer>
    {
    public:
        ServingThread() :
            newWork(0, 0),
            workDone(1, 1),
            unk6C(0),
            bShutDown(false),
            bProcessing(false),
            bRunning(false)
        {
            StartWithName(kServingThreadStack, kText_19063d8);
        }
        ~ServingThread() override;     // 00; body at 0x60f130, not compared here
        virtual void Function60f1e0();  // 01; not compared here
        virtual void Function60f1d0();  // 02; not compared here

        // callee at 0xce40a0; the merged declaration in BSThread takes the size only, this call passes a name as well
        bool StartWithName(std::int32_t a_stackSize, const char* a_name);

        static constexpr std::int32_t kServingThreadStack = 0x20000;

        BSEventFlag   newWork;   // 58
        BSEventFlag   workDone;  // 60
        std::uint32_t unk68;  // 68; the constructor does not set it
        std::uint32_t unk6C;  // 6C
        // volatile: the thread and its owner share this flag without a lock
        volatile bool bShutDown;    // 70
        bool          bProcessing;  // 71
        // volatile: the thread and its owner share this flag without a lock
        volatile bool bRunning;     // 72
    };
};
static_assert(sizeof(JobListManager::ServingThread) == 0x78, "ServingThread size");

// One step of a job list: the function and the name of the step.
struct JobStep
{
    void (*unk00)(void*);  // 00
    const char* unk08;    // 08
};

// Steps that the maker of a list looks for by their addresses; what they do is not known here.
void Function60d700(void*);  // 0x60d700, not compared here
void Function60d710(void*);  // 0x60d710, not compared here
void Function60d720(void*);  // 0x60d720, not compared here

// A handle that owns one job list. The merged JobList_e8640 declares the second parameter of this constructor as a flag, while
// kFrameJobs is a mask.
class JobList_60d740
{
public:
    // callee at 0xebac00, not compared here
    JobList_60d740(const BSFixedString& a_name, std::uint8_t a_mask, std::uint32_t a_priority, std::uint32_t a_jobCount,
        std::uint32_t a_extra, std::uint32_t a_level, bool a_kind, BSEventFlag* a_event, bool a_value);
    ~JobList_60d740();  // callee at 0xebae20, not compared here

    void Functionebb120(std::uint32_t a_value);                               // callee at 0xebb120, not compared here
    void QueueJob(void (*a_callback)(void*), void* a_userData, const char* a_name);  // callee at 0xebb070, not compared here; the merged declaration of this call has no name parameter

    void* unk00;  // 00
};

// A job list with the event that tells when it is done.
class JobListWithEvent : public JobList_60d740
{
public:
    JobListWithEvent(const BSFixedString& a_name, std::uint8_t a_mask, std::uint32_t a_priority, std::uint32_t a_jobCount,
        std::uint32_t a_extra, std::uint32_t a_level, bool a_kind) :
        JobList_60d740(a_name, a_mask, a_priority, a_jobCount, a_extra, a_level, a_kind, &doneEvent, false),
        doneEvent(0, 0),
        unk10(nullptr)
    {
    }

    // Takes the storage from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSEventFlag    doneEvent;  // 08
    const JobStep* unk10;      // 10; guess: the step that follows when the list has finished
};
static_assert(sizeof(JobListWithEvent) == 0x18, "JobListWithEvent size");

// Makes a job list with all steps of a table. The class has no data of its own.
class JobListMaker
{
public:
    // compared: 0x60ef30
    JobListWithEvent* Function60ef30(const JobStep* a_steps, const char* a_name, std::uint8_t a_mask, std::uint32_t a_priority)
    {
        std::uint32_t jobCount = 1;
        std::uint32_t extraCount = 1;
        for (const JobStep* step = a_steps; step->unk00; ++step, ++jobCount) {
            if (step->unk00 == Function60d720) {
                ++jobCount;
                ++extraCount;
            } else if (step->unk00 == Function60d700) {
                ++jobCount;
            } else if (step->unk00 == Function60d710) {
                ++extraCount;
            } else if (step->unk08 == kText_1905b98) {
                break;
            }
        }

        const BSFixedString     name(a_name);
        JobListWithEvent* const list = new JobListWithEvent(name, a_mask, a_priority, jobCount, extraCount, 1, true);
        for (const JobStep* step = a_steps; step->unk00; ++step) {
            if (step->unk00 == Function60d720) {
                list->Functionebb120(1);
                list->Functionebb120(2);
            } else if (step->unk00 == Function60d700) {
                list->Functionebb120(1);
            } else if (step->unk00 == Function60d710) {
                list->Functionebb120(2);
            } else if (step->unk08 == kText_1905b98) {
                list->unk10 = step;
                break;
            } else {
                list->QueueJob(step->unk00, nullptr, step->unk08);
            }
        }
        return list;
    }
};

// The job lists of a frame in the order in which they were made.
class JobListArray : public BSTArray<JobListWithEvent*, BSTArrayHeapAllocator>
{
public:
    void Append(JobListWithEvent* a_list)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(JobListWithEvent*));
        static_cast<JobListWithEvent**>(QBuffer())[index] = a_list;
    }
};

class PoolThreads
{
public:
    void Functionec1b40(std::uint32_t a_kind, std::uint32_t a_value);  // callee at 0xec1b40, not compared here
};

extern const JobStep g_steps20b4d00[];
extern const JobStep g_steps20b4d60[];
extern const JobStep g_steps20b4d90[];
extern const JobStep g_steps20b4ed0[];
extern const JobStep g_steps20b5000[];
extern const JobStep g_steps20b50e0[];
extern const JobStep g_steps20b5150[];
extern JobListArray g_jobLists3220a78;
extern PoolThreads* g_poolThreads3220a98;

extern std::unique_ptr<JobListWithEvent> g_jobLists3220a10[13];  // 0x3220a10; the merged unmapped/support/JobListHolder_970b0.h declares it with a holder that cannot be reset

extern Setting g_setting20b51c0;
extern Setting g_setting20b51d8;
extern Setting g_setting20b51f0;
extern Setting g_setting20b5208;
extern Setting g_setting20b5220;
extern Setting g_setting20b5230;

void SetupJobLists();  // compared: 0x60d740

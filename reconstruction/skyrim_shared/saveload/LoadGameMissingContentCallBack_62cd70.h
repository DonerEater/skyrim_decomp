// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadGameMissingContentCallBack, LoadGameMissingContentCallBack::Run: CRASHLOGGER_PDB(59818@2026.10.24)
// IMessageBoxCallback, IMessageBoxCallback::~IMessageBoxCallback, IMessageBoxCallback::Run, IMessageBoxCallback::Message, IMessageBoxCallback::unk0C, a_msg, kUnk1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the message is one byte wide here
// BGSSaveLoadManager, BGSSaveLoadManager::Thread, BGSSaveLoadManager::Thread::isRunnning, BGSSaveLoadManager::Thread::isBusy, BGSSaveLoadManager::Thread::haveTask, BGSSaveLoadManager::Thread::asyncSaveLoadOperationQueue, BGSSaveLoadManager::thread, BGSSaveLoadManager::unk370: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSThread, BSThread::lock, BSThread::thread, ownerThread, threadID, ownerThreadID, initialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSSaveDataEvent, RaceSexMenuEvent, NameChangedEvent, BSSystemEvent, BGSSaveLoadManagerEvent: EXE_RTTI; partial views, the bases of the manager
// Request, Request::~Request, Request::unk0C, Request::unk10, BSTMessageQueue, BSTMessageQueue::Push, BSTMessageQueue::TryPush, BSTMessageQueue::Pop, BSTMessageQueue::TryPop, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header has the count as a volatile unsigned word
// IUIMessageData, IUIMessageData::~IUIMessageData, IUIMessageData::unk08, BSUIMessageData, BSUIMessageData::~BSUIMessageData, BSUIMessageData::Data, BSUIMessageData::str, BSUIMessageData::fixedStr, BSUIMessageData::data, b, u, f, p, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::Thread::sub_14058C2E0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::Function6259e0: GUESS(low); named as in the merged unit BGSSaveLoadManager_6259e0.h
// Request_62b950, Request_62b950::payload, Request_62b950::id, Request_62b950::active, Request_62b950::urgent, source: GUESS(low); named as in the merged unit FreeFunction_62b950.h
// ShownProgress20baf10, ShownProgress20baf10::level, ShownProgress20baf10::experience, ShownProgress20baf10::nextExperience, g_shownProgress20baf10: GUESS(low); named as in BGSSaveLoadManager_625850.h
// g_saveLoadManager3223e60: GUESS(low); named as in other merged units
// Function62e6a0, Function9a77c0, a_name, a_request, a_size, Request::operator new, unk52, unk54, unk68, LoadGameMissingContentCallBack::payload, LoadGameMissingContentCallBack::id: GUESS(low)
// BSCriticalSection, BSFixedString, BSIntrusiveRefCounted, BSTEventSink, BSTEventSource, BSTSmartPointer, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTEventSource_2e1810.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim/interface/UI_62cd70.h"

class BSString;

// A queued save or load job. The count sits behind the virtual table pointer.
class Request : public BSIntrusiveRefCounted
{
public:
    // Requests are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~Request();  // 00

    std::int32_t  unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Request) == 0x18, "Request size");

// Partial view: the virtual functions only.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();       // 00
    virtual bool Push(T* a_obj);      // 01
    virtual bool TryPush(T* a_obj);   // 02
    virtual bool Pop(T* a_obj);       // 03
    virtual bool TryPop(T* a_obj);    // 04
};

// The request that Run makes. Partial view of the class: its constructor is compared as a function of its own.
class Request_62b950 : public Request
{
public:
    Request_62b950(void*& source, std::uint32_t id, bool active, bool urgent);  // callee at 0x62b950, declared only
    ~Request_62b950() override;  // 00

    void*         payload;  // 18
    std::uint32_t id;       // 20
    bool          active;   // 24
    bool          urgent;   // 25
};
static_assert(sizeof(Request_62b950) == 0x28, "Request_62b950 size");

// Partial view: the slots after the destructor are left out.
class BSThread
{
public:
    virtual ~BSThread();  // 00

    BSCriticalSection    lock;           // 08
    void*                thread;         // 30
    void*                ownerThread;    // 38
    std::uint32_t        threadID;       // 40
    std::uint32_t        ownerThreadID;  // 44
    bool                 initialized;    // 48
};
static_assert(sizeof(BSThread) == 0x50, "BSThread size");

class BSSaveDataEvent;
class BSSystemEvent;
struct BGSSaveLoadManagerEvent;

namespace RaceSexMenuEvent
{
    struct NameChangedEvent;
}

// Partial view.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSink<BSSystemEvent>,                       // 010
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 018
{
public:
    // Partial view: the storage of the queue is not declared.
    class Thread : public BSThread
    {
    public:
        void sub_14058C2E0(BSTSmartPointer<Request>* a_request);  // callee at 0x62a160, declared only

        bool                                      isRunnning;                   // 50
        bool                                      isBusy;                       // 51
        std::uint16_t                             unk52;                        // 52
        std::uint32_t                             unk54;                        // 54
        void*                                     haveTask;                     // 58
        BSTMessageQueue<BSTSmartPointer<Request>> asyncSaveLoadOperationQueue;  // 60
        std::uint8_t                              unk68[0x58];                  // 68; the storage of the queue above
    };
    static_assert(sizeof(Thread) == 0xC0, "Thread size");

    // A request whose unk0C field is negative goes to the queue; any other goes to the thread.
    void Function6259e0(BSTSmartPointer<Request>& a_request)
    {
        // NOTE: original has no check for a failed allocation before this read.
        if (a_request->unk0C < 0) {
            unk370.Push(&a_request);
        } else {
            thread.sub_14058C2E0(&a_request);
        }
    }

    std::uint64_t                             unk070[81];     // 070
    Thread                                    thread;         // 2F8
    BSTMessageQueue<BSTSmartPointer<Request>> unk370;         // 3B8; the name keeps the offset that CommonLibSSE-NG writes beside it
};
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "thread offset");
static_assert(offsetof(BGSSaveLoadManager, unk370) == 0x3B8, "unk370 offset");

// guess: the level and experience shown for the save being loaded.
struct ShownProgress20baf10
{
    std::uint32_t level;           // 00
    float         experience;      // 04
    float         nextExperience;  // 08
};

// The base of the data that goes with an interface message.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// Interface message data with a text and one value.
class BSUIMessageData : public IUIMessageData
{
public:
    union Data
    {
        bool          b;
        std::uint32_t u;
        float         f;
        void*         p;
    };

    ~BSUIMessageData() override;  // 00

    BSString*     str;       // 10
    BSFixedString fixedStr;  // 18
    Data          data;      // 20
};
static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData size");

extern BGSSaveLoadManager*  g_saveLoadManager3223e60;   // data at 0x3223e60
extern ShownProgress20baf10 g_shownProgress20baf10;     // rva: 0x20baf10

// guess: makes the message data registered under this name.
BSUIMessageData* Function62e6a0(const BSFixedString& a_name);  // callee at 0x62e6a0

// guess: tells the open journal menu that the load was given up.
void Function9a77c0();  // callee at 0x9a77c0

// What a message box calls with the button that was chosen.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint8_t
    {
        kUnk1 = 1,
    };

    virtual ~IMessageBoxCallback();         // 00
    virtual void Run(Message a_msg) = 0;    // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// guess: the answer to the question whether a save with missing content should be loaded.
struct LoadGameMissingContentCallBack : public IMessageBoxCallback
{
public:
    void Run(Message a_msg) override;  // 01, compared: 0x62cd70

    void*         payload;  // 10
    std::uint32_t id;       // 18
};
static_assert(sizeof(LoadGameMissingContentCallBack) == 0x20, "LoadGameMissingContentCallBack size");

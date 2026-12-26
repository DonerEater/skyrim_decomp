// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxMovieRoot, timeline, controllerGroups: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFocusGroupDescr::flags, GFxFocusGroupDescr, tabable, tabableCount, lastFocused, modalClip, lastFocusKeyCode, lastFocusRect: CRASHLOGGER_PDB(59818@2026.10.24)
// focusRectShown, focusGroups, focusGroupCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEventId, id, GASFunctionRef, kWeakLocalFrame, kWeakFunction, function, localFrame, GASFunctionRef::flags, GASValueArray: GUESS(low)
// QueuedAction, ActionType, kNone, kScript, kEvent, kFunction, next, type, character, script, event, kNativeCall, nativeFunction: GUESS(low)
// arguments, queueId, MovieActionQueue, kPriorityCount, Iterator, GetNext, changeCount, queue, action, priority, ActionList, first: GUESS(low)
// lastAdded, last, AddAction, FreeAction, Clear, lists, freeActions, currentId, freeCount, heap, GFxCharacterWeakProxy, Release: GUESS(low)
// refCount, GFxCharacterWeakPtr, Get, proxy, kMaxControllers, RunActions, GetFocusedCharacter, actionQueue: GUESS(low)
// GFxMovieRoot names only the members that the units use.
#pragma once

#include "GFxCharacter.h"

// What happened to a clip, with the key and the mouse button that belong to it.
struct GFxEventId
{
    explicit GFxEventId(std::uint32_t a_id) : id(a_id), unk04(0), unk08(0xFF000000), unk0C(0) {}

    std::uint32_t id;     // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint16_t unk0C;  // 0C
};
static_assert(sizeof(GFxEventId) == 0x10, "GFxEventId size");

// A script function together with the variables around it. Each bit of the flags says that one of the two is not counted.
class GASFunctionRef
{
public:
    static constexpr std::uint8_t kWeakLocalFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    GASFunctionRef() : flags(0)
    {
        function = nullptr;
        localFrame = nullptr;
    }
    ~GASFunctionRef();  // releases what is counted; not compared

    GRefCountBaseGC* function;    // 00
    GRefCountBaseGC* localFrame;  // 08
    std::uint8_t     flags;       // 10
};
static_assert(sizeof(GASFunctionRef) == 0x18, "GASFunctionRef size");

// The arguments that a waiting call was given.
class GASValueArray : public GArrayData<GASValue>
{
public:
    ~GASValueArray();  // callee at 0xd3f180
};

// One action that waits.
struct QueuedAction : public GNewOverrideBase
{
    enum ActionType : std::int32_t
    {
        kNone = 0,
        kScript = 1,
        kEvent = 2,
        kFunction = 3,
        kNativeCall = 4
    };

    QueuedAction() : event(0)
    {
        next = nullptr;
        type = kNone;
        script = nullptr;
        queueId = 0;
    }

    QueuedAction*          next;          // 00
    ActionType             type;          // 08
    GPtr<GFxASCharacter>   character;     // 10
    GPtr<GRefCountNTSImpl> script;        // 18
    GFxEventId             event;         // 20
    GASFunctionRef         function;      // 30
    NativeFunction         nativeFunction;  // 48; for a call of a C++ function, as in GFxIMEManager_dd4060.h
    GASValueArray          arguments;     // 50
    std::int32_t           queueId;       // 68
};
static_assert(sizeof(QueuedAction) == 0x70, "QueuedAction size");

// The actions that wait until the current frame has been executed, sorted by priority.
class MovieActionQueue
{
public:
    static constexpr std::int32_t kPriorityCount = 6;

    // Takes the actions out of the queue one by one, by priority, and gives each back after its use.
    class Iterator
    {
    public:
        explicit Iterator(MovieActionQueue* a_queue)
        {
            queue = a_queue;
            changeCount = 0;
            priority = 0;
            action = nullptr;
        }
        ~Iterator()
        {
            if (action) {
                queue->FreeAction(action);
            }
        }

        QueuedAction* GetNext();  // compared: 0xd55490

        std::int32_t      changeCount;  // 00
        MovieActionQueue* queue;        // 08
        QueuedAction*     action;       // 10
        std::int32_t      priority;     // 18
    };

    // The actions of one priority; a new one goes behind lastAdded.
    struct ActionList
    {
        QueuedAction* first;      // 00
        QueuedAction* lastAdded;  // 08
        QueuedAction* last;       // 10
    };

    QueuedAction* AddAction(int a_priority);           // compared: 0xd4aca0
    void          FreeAction(QueuedAction* a_action);  // callee at 0xd42df0
    void          Clear();                             // compared: 0xd45490

    ActionList    lists[kPriorityCount];  // 00
    std::int32_t  changeCount;            // 90
    QueuedAction* freeActions;            // 98
    std::int32_t  currentId;              // A0
    std::uint32_t freeCount;              // A4
    std::uint64_t unkA8;                  // A8
    GMemoryHeap*  heap;                   // B0
};
static_assert(sizeof(MovieActionQueue) == 0xB8, "MovieActionQueue size");

// Remembers whether a character still exists after its last owner let it go.
struct GFxCharacterWeakProxy
{
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t  refCount;   // 00
    GFxCharacter* character;  // 08
};
static_assert(sizeof(GFxCharacterWeakProxy) == 0x10, "GFxCharacterWeakProxy size");

// Finds a character without keeping it alive.
struct GFxCharacterWeakPtr
{
    // Null when the character is gone; the proxy is of no more use then.
    GFxCharacter* Get()
    {
        GFxCharacter* result = nullptr;
        if (proxy) {
            if (proxy->character) {
                result = proxy->character;
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
        return result;
    }

    GFxCharacterWeakProxy* proxy;  // 00
};

// What has the focus for one group of controllers.
struct GFxFocusGroupDescr
{
    std::uint8_t        flags;             // 00
    void**              tabable;           // 08
    std::int32_t        tabableCount;      // 10
    std::uint32_t       unk14;             // 14
    std::uint64_t       unk18;             // 18
    std::uint64_t       unk20;             // 20
    GFxCharacterWeakPtr lastFocused;       // 28
    void*               modalClip;         // 30
    std::uint16_t       lastFocusKeyCode;  // 38
    std::uint32_t       lastFocusRect[4];  // 3C
    std::uint8_t        focusRectShown;    // 4C
};
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr size");

// The top of a movie: it owns the levels, the input and the queue of actions.
class GFxMovieRoot
{
public:
    static constexpr std::size_t kMaxControllers = 16;

    void RunActions();  // compared: 0xd46b60

    // The character that has the focus of a controller.
    GPtr<GFxASCharacter> GetFocusedCharacter(std::uint32_t a_controller)
    {
        GPtr<GFxCharacter> character(focusGroups[controllerGroups[a_controller]].lastFocused.Get());
        return GPtr<GFxASCharacter>(static_cast<GFxASCharacter*>(character.get()));
    }

    void*              unk0000[11];                        // 0000
    GFxASCharacter*    timeline;                           // 0058
    void*              unk0060[1174];                      // 0060
    MovieActionQueue   actionQueue;                        // 2510
    void*              unk25C8[16];                        // 25C8
    GFxFocusGroupDescr focusGroups[kMaxControllers];       // 2648
    std::uint32_t      focusGroupCount;                    // 2B48
    std::uint8_t       controllerGroups[kMaxControllers];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot, actionQueue) == 0x2510, "GFxMovieRoot::actionQueue offset");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "GFxMovieRoot::controllerGroups offset");

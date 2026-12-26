// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information and class tables; sibling sources).
// Code origin: drafted from the pinned image listing; names and layouts are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_c_f4.cpp:79 (read after drafting: the queue of that game has another structure; nothing was adapted from it; CC0-1.0)
// KinectMenu, KinectMenu::ProcessMessage, KinectMenu::ProcessEvent, KinectMenu::root, IMenu::Accept, IMenu::PostCreate, IMenu::Unk_03, IMenu::ProcessMessage, IMenu::AdvanceMovie, IMenu::PostDisplay, IMenu::PreDisplay, IMenu::RefreshPlatform, uiMovie, depthPriority, menuFlags, inputContext, fxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the message is a pointer here, the function allows for none
// IMenu, GRefCountImplCore, GRefCountImpl, GRefCountBase, FxDelegateHandler, a_cbReg, _refCount, CallbackProcessor, GFxMovieView, FxDelegate, a_message, a_interval, a_currentTime, a_event, a_eventSource, MenuOpenCloseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of the menu as the merged skyrim/interface/IMenu.h has them
// UI_MESSAGE_RESULTS, UI_MESSAGE_RESULTS::kHandled, UI_MESSAGE_RESULTS::kIgnore, UI_MESSAGE_RESULTS::kPassOn, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kUpdate, UI_MESSAGE_TYPE::kShow, UI_MESSAGE_TYPE::kReshow, UI_MESSAGE_TYPE::kHide: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessage::menu, UIMessage::type, UIMessage::data, UIMessage::isPooled, IUIMessageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// class UIMessage, UIMessageQueue, UIMessageQueue::AddMessage, UIMessageQueue::kPoolSize, UIMessageQueue::messages, UIMessageQueue::unk348, UIMessageQueue::poolUsed, UIMessageQueue::messagePool, a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk000 stands for its first members
// BSTMessageQueue, BSTMessageQueue::Push, BSTMessageQueue::TryPush, BSTMessageQueue::Pop, BSTMessageQueue::TryPop, a_obj, BSTCommonStaticMessageQueue, BSTCommonStaticMessageQueue::numEntries, BSTCommonStaticMessageQueue::pushIdx, BSTCommonStaticMessageQueue::popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the class between the two is left out
// InterfaceStrings, InterfaceStrings::kinectMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 8 bytes further on in this build, as the merged skyrim/interface/LoadWaitSpinner_5b91b0.h has the string after it
// KinectMenu::sub_14053BBA0: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEmptyString17eed0: GUESS(low); as in the merged skyrim_shared/forms/BGSRefAlias_39ef00.h
// UI_MESSAGE_TYPE::kUnk0E, UIMessage::Set, KinectMenu::Function5b8770, BSTCommonStaticMessageQueue::lockWords, BSTCommonStaticMessageQueue::queueSlots, InterfaceStrings::unk00, g_kinectOff20b47c8, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, a_menu, a_pooled, a_update, context, result, message, kMenuMemoryContext: GUESS(low)
// AutoMemContext, BSFixedString, Setting, MemoryManager, GFxValue, BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// UIMessage::unk0C, UIMessage::unk19, UIMessage::unk1A, UIMessage::unk1C, UIMessageQueue::unk37C, UIMessageQueue::unk000: GUESS(low); filler words, called pad there in the community headers
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c00000_1_f4.cpp:183 resembles UIMessage::operatornew, the allocation operator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// UIMessage::operator new: GUESS(low); the allocation operator of a heap message
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bsmain/SettingT.h"
#include "bsscaleform/GFxValue.h"
#include "declarations/BSTEventSink.h"

class CallbackProcessor;
class FxDelegate;
class GFxMovieView;
class IUIMessageData;
class MenuOpenCloseEvent;

// The memory context the menus allocate in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

const BSFixedString& GetEmptyString17eed0();  // callee at 0x17eed0

enum class UI_MESSAGE_RESULTS
{
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kReshow = 2,
    kHide = 3,
    kUnk0E = 14  // a message that is not filled in yet
};

// A message to a menu.
class UIMessage
{
public:
    // Starts empty, marked as one of the pool.
    UIMessage() :
        menu(GetEmptyString17eed0()),
        type(UI_MESSAGE_TYPE::kUnk0E),
        data(nullptr),
        isPooled(true)
    {}

    // Messages outside the pool live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Fills the message in.
    void Set(const BSFixedString& a_menu, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data, bool a_pooled)
    {
        menu = a_menu;
        type = a_type;
        data = a_data;
        isPooled = a_pooled;
    }

    BSFixedString   menu;      // 00
    UI_MESSAGE_TYPE type;      // 08
    std::uint32_t   unk0C;     // 0C
    IUIMessageData* data;      // 10
    bool            isPooled;  // 18
    std::uint8_t    unk19;     // 19
    std::uint16_t   unk1A;     // 1A
    std::uint32_t   unk1C;     // 1C
};
static_assert(sizeof(UIMessage) == 0x20, "UIMessage size");

template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();      // 00
    virtual bool Push(T* a_obj);     // 01
    virtual bool TryPush(T* a_obj);  // 02
    virtual bool Pop(T* a_obj);      // 03
    virtual bool TryPop(T* a_obj);   // 04
};

// A queue with room for a fixed number of entries, behind a lock.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue : public BSTMessageQueue<T>
{
public:
    std::uint32_t lockWords[2];      // 008
    T             queueSlots[SIZE];  // 010
    std::uint32_t numEntries;
    std::uint32_t pushIdx;
    std::uint32_t popIdx;
};
static_assert(sizeof(BSTCommonStaticMessageQueue<UIMessage*, 100>) == 0x340, "BSTCommonStaticMessageQueue size");

// The messages that wait for their menus. The first 64 come from a pool, the others from the heap.
class UIMessageQueue
{
public:
    static constexpr std::uint32_t kPoolSize = 64;

    // Queues a message for a menu. NOTE: original, a pooled message counts as used also when the queue is full.
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data)
    {
        if (poolUsed < kPoolSize) {
            messagePool[poolUsed].Set(a_menuName, a_type, a_data, true);
            UIMessage* message = &messagePool[poolUsed];
            messages.Push(&message);
            ++poolUsed;
        } else {
            UIMessage* message = new UIMessage();
            message->Set(a_menuName, a_type, a_data, false);
            if (!messages.Push(&message)) {
                delete message;
            }
        }
    }

    std::uint64_t                                unk000;                  // 000
    BSTCommonStaticMessageQueue<UIMessage*, 100> messages;                // 008
    std::uint64_t                                unk348[6];               // 348; a hash map
    std::uint32_t                                poolUsed;                // 378
    std::uint32_t                                unk37C;                  // 37C
    UIMessage                                    messagePool[kPoolSize];  // 380
};
static_assert(offsetof(UIMessageQueue, poolUsed) == 0x378, "UIMessageQueue::poolUsed offset");
static_assert(sizeof(UIMessageQueue) == 0xB80, "UIMessageQueue size");

// Partial view: the names of the menus as pooled strings.
class InterfaceStrings
{
public:
    BSFixedString unk00[56];   // 000
    BSFixedString kinectMenu;  // 1C0
};
static_assert(offsetof(InterfaceStrings, kinectMenu) == 0x1C0, "InterfaceStrings::kinectMenu offset");

extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern Setting           g_kinectOff20b47c8;         // a setting, data at 0x20b47c8; guess: on while the menu must stay as it is

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00

    std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GRefCountImpl : public GRefCountImplCore
{
};

class GRefCountBase : public GRefCountImpl
{
};

class FxDelegateHandler : public GRefCountBase
{
public:
    virtual void Accept(CallbackProcessor* a_cbReg);  // 01
};

// The base of all menus. The shared skyrim/interface/IMenu.h declares the message of ProcessMessage as a reference; the menu
// below allows for none, so the class stands here with a pointer.
class IMenu : public FxDelegateHandler
{
public:
    virtual void               PostCreate();                                                 // 02
    virtual void               Unk_03();                                                     // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message);                         // 04
    virtual void               AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void               PostDisplay();                                                // 06
    virtual void               PreDisplay();                                                 // 07
    virtual void               RefreshPlatform();                                            // 08

    GFxMovieView* uiMovie;        // 10
    std::int8_t   depthPriority;  // 18
    std::uint32_t menuFlags;      // 1C
    std::uint32_t inputContext;   // 20
    FxDelegate*   fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class KinectMenu :
    public IMenu,                            // 00
    public BSTEventSink<MenuOpenCloseEvent>  // 30
{
public:
    ~KinectMenu() override;                                                                                                              // 00
    UI_MESSAGE_RESULTS   ProcessMessage(UIMessage* a_message) override;                                                                  // 04, compared: 0x5b83f0
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;  // 01 of the second base

    void sub_14053BBA0();                          // callee at 0x5b8620
    void Function5b8770(IUIMessageData* a_update);  // callee at 0x5b8770; guess: takes over what the message brings

    GFxValue root;  // 38
};
static_assert(offsetof(KinectMenu, root) == 0x38, "KinectMenu::root offset");
static_assert(sizeof(KinectMenu) == 0x50, "KinectMenu size");

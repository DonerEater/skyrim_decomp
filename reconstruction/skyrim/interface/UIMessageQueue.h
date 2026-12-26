// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// IUIMessageData: EXE_RTTI STANDIN; partial views, other headers declare their own
// IUIMessageData::~IUIMessageData: EXE_RTTI
// BSString, UI_MESSAGE_TYPE, InterfaceStrings, UIMessageQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// BSString::BSString, BSString::length, InterfaceStrings::hudData, InterfaceStrings::bsUIMessageData, InterfaceStrings::inventoryUpdateData, InterfaceStrings::refHandleUIData, InterfaceStrings::tesFormUIData, InterfaceStrings::loadingMenuData, InterfaceStrings::kinectStateData, InterfaceStrings::kinectUserEventData, InterfaceStrings::dialogueMenu, InterfaceStrings::hudMenu, InterfaceStrings::topMenu, InterfaceStrings::loadingMenu, InterfaceStrings::trainingMenu, InterfaceStrings::kinectMenu, InterfaceStrings::showText, InterfaceStrings::hideText, InterfaceStrings::showList, MenuManager::numItemMenus, UI_MESSAGE_TYPE::kUpdate, UI_MESSAGE_TYPE::kShow, UI_MESSAGE_TYPE::kInventoryUpdate, UI_MESSAGE_TYPE::kUpdateController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, other headers declare their own
// UIMessageQueue::CreateUIMessageData, UIMessageQueue::AddMessage, MessageDataFactoryManager, MenuManager::IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// BSString::Set, BSString::text, BSString::capacity, IUIMessageData::unk08, IUIMessageData::unk0A, InterfaceStrings::unk00, InterfaceStrings::unk18, InterfaceStrings::unk50, InterfaceStrings::unk88, InterfaceStrings::unkA8, InterfaceStrings::unkD8, InterfaceStrings::unkF0, InterfaceStrings::unk178, InterfaceStrings::unk1C8, MessageDataFactoryManager::Create, MenuManager::unk000, g_menuManager219e5c0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, kMessageMemoryContext: GUESS(low)
// a_text, a_size, a_length, a_name, a_menuName, a_type, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

// A string that owns its text.
class BSString
{
public:
    BSString() : text(nullptr), length(0), capacity(0) {}
    explicit BSString(const char* a_text) : BSString() { Set(a_text); }

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Copies the text in; a length of 0 takes all of it.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// What a message asks its menu to do.
enum class UI_MESSAGE_TYPE : std::int32_t
{
    kUpdate = 0,
    kShow = 1,
    kInventoryUpdate = 8,
    kUpdateController = 12,
};

// The base of the payloads.
class IUIMessageData
{
public:
    virtual ~IUIMessageData() {}

    std::uint16_t unk08;     // 08
    std::uint8_t  unk0A[6];  // 0A
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// The names the interface looks up payloads, menus and events by; those between the named ones are left out.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x10];          // 00
    BSFixedString hudData;              // 10
    std::uint8_t  unk18[0x30];          // 18
    BSFixedString bsUIMessageData;      // 48
    std::uint8_t  unk50[0x08];          // 50
    BSFixedString inventoryUpdateData;  // 58
    BSFixedString refHandleUIData;      // 60
    BSFixedString tesFormUIData;        // 68
    BSFixedString loadingMenuData;      // 70
    BSFixedString kinectStateData;      // 78
    BSFixedString kinectUserEventData;  // 80
    std::uint8_t  unk88[0x10];          // 88
    BSFixedString dialogueMenu;         // 98
    BSFixedString hudMenu;              // A0
    std::uint8_t  unkA8[0x28];          // A8
    BSFixedString topMenu;              // D0
    std::uint8_t  unkD8[0x10];          // D8
    BSFixedString loadingMenu;          // E8
    std::uint8_t  unkF0[0x80];          // F0
    BSFixedString trainingMenu;         // 170
    std::uint8_t  unk178[0x48];         // 178
    BSFixedString kinectMenu;           // 1C0
    std::uint8_t  unk1C8[0x40];         // 1C8
    BSFixedString showText;             // 208
    BSFixedString hideText;             // 210
    BSFixedString showList;             // 218
};
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "InterfaceStrings::hudMenu offset");
static_assert(offsetof(InterfaceStrings, kinectMenu) == 0x1C0, "InterfaceStrings::kinectMenu offset");
static_assert(offsetof(InterfaceStrings, showList) == 0x218, "InterfaceStrings::showList offset");

// The queue of messages to menus.
class UIMessageQueue
{
public:
    // Makes a payload of the named kind from the queue's own pool, or returns null.
    IUIMessageData* CreateUIMessageData(const BSFixedString& a_name);  // callee at 0x116e1b0

    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Makes payloads by name on the heap.
class MessageDataFactoryManager
{
public:
    static IUIMessageData* Create(const BSFixedString& a_name);  // callee at 0x62e6a0
};

// The open menus.
class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName);  // callee at 0x1169530

    std::uint8_t  unk000[0x164];  // 000
    std::uint32_t numItemMenus;   // 164
};
static_assert(offsetof(MenuManager, numItemMenus) == 0x164, "MenuManager::numItemMenus offset");

extern MenuManager*            g_menuManager219e5c0;
extern UIMessageQueue*         g_uiMessageQueue21a05c0;
extern const InterfaceStrings* g_interfaceStrings21a05c8;

// The allocation context interface messages are made under.
constexpr std::uint32_t kMessageMemoryContext = 0x46;

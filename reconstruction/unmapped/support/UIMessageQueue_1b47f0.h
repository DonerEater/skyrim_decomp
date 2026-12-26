// Source exposure: mixed (community headers; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the class layouts and names follow the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// UIMessageQueue, UIMessageQueue::AddMessage, UIMessage, UI_MESSAGE_TYPE, IUIMessageData, BSTCommonStaticMessageQueue, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs, data, a_menuName, a_type, a_data, menu, type, isPooled, Push, lock, queueBuffer, numEntries, pushIdx, popIdx, kPoolSize, messages, unk348, poolUsed, messagePool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEmpty_17eed0, a_size, a_block, Set, a_isPooled, a_item, unk000, kNone: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c00000_1_f4.cpp:183 resembles UIMessage::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class IUIMessageData;

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_rhs);

    static const BSFixedString& GetEmpty_17eed0();

    const char* data;  // 00
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kNone = 14
};

// A message to a menu. It lies in the pool of the queue or was allocated by itself.
class UIMessage
{
public:
    UIMessage() :
        menu(BSFixedString::GetEmpty_17eed0()),
        type(UI_MESSAGE_TYPE::kNone),
        data(nullptr),
        isPooled(true)
    {
    }

    // Single messages come from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_block, std::size_t a_size);

    void Set(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data, bool a_isPooled)
    {
        menu = a_menuName;
        type = a_type;
        data = a_data;
        isPooled = a_isPooled;
    }

    BSFixedString menu;    // 00
    UI_MESSAGE_TYPE type;  // 08
    IUIMessageData* data;  // 10
    bool isPooled;         // 18
};
static_assert(sizeof(UIMessage) == 0x20, "UIMessage size");
static_assert(offsetof(UIMessage, isPooled) == 0x18, "UIMessage::isPooled offset");

// Only the first virtual functions are declared.
template <class T, std::size_t SIZE>
class BSTCommonStaticMessageQueue
{
public:
    virtual ~BSTCommonStaticMessageQueue();  // 00
    virtual bool Push(T const& a_item);      // 01

    std::uint32_t lock;                  // 08
    std::uint32_t unk0C;                 // 0C
    char queueBuffer[sizeof(T) * SIZE];  // 10
    std::uint32_t numEntries;            // 330
    std::uint32_t pushIdx;               // 334
    std::uint32_t popIdx;                // 338
};
static_assert(sizeof(BSTCommonStaticMessageQueue<UIMessage*, 100>) == 0x340, "BSTCommonStaticMessageQueue size");

// The messages that wait for the menus.
class UIMessageQueue
{
public:
    static constexpr std::uint32_t kPoolSize = 64;

    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // compared: 0x1b47f0

    std::uint64_t unk000;                                   // 000
    BSTCommonStaticMessageQueue<UIMessage*, 100> messages;  // 008
    std::uint8_t unk348[0x30];                              // 348
    std::uint32_t poolUsed;                                 // 378
    std::uint32_t unk37C;                                   // 37C
    UIMessage messagePool[kPoolSize];                       // 380
};
static_assert(sizeof(UIMessageQueue) == 0xB80, "UIMessageQueue size");
static_assert(offsetof(UIMessageQueue, poolUsed) == 0x378, "UIMessageQueue::poolUsed offset");
static_assert(offsetof(UIMessageQueue, messagePool) == 0x380, "UIMessageQueue::messagePool offset");

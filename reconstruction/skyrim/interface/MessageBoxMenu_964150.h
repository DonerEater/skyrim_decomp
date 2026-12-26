// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: written from the pinned image listing; the stand-ins and the destructor body follow the merged unit skyrim/interface/IMenu_962550.h, the class delete follows skyrim/interface/BarterMenu_904bb0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: QueuedMessageArray::Clear, from the merged unit skyrim/interface/IMenu_962550.h; MessageBoxMenu::operator delete, after BarterMenu::operator delete in the merged unit skyrim/interface/BarterMenu_904bb0.h
// MessageBoxMenu, IMenu: EXE_RTTI STANDIN; the menu here also has the class delete that the merged header leaves out, so that header cannot be used
// IMenu::~IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageBoxMenu::~MessageBoxMenu, operator delete, a_ptr, IMenu::unk08: GUESS(low)
// MessageBoxMenu::unk30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a byte in the community header
// QueuedMessageData, QueuedMessageArray: GUESS(low) STANDIN; the queue of messages waiting for the box
// FreeFactions, a_array, g_queuedMessages3258408, g_messageBoxMenu32583f8, message, begin, end, _data, _capacity, unk0C, _size, unk14, QueuedMessageArray::Clear: GUESS(low); the names the merged unit uses, the unknown words are named by offset here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "menu base size");

// One queued message; only its virtual destructor is used.
class QueuedMessageData
{
public:
    virtual ~QueuedMessageData();
};

struct QueuedMessageArray;
void FreeFactions(QueuedMessageArray* a_array);  // callee at 0xce0ed0; frees the array's block, the name is the merged unit's

struct QueuedMessageArray
{
    QueuedMessageData** begin() { return _data; }
    QueuedMessageData** end() { return _data + _size; }

    // Releases the queued storage when there is any and empties the queue.
    void Clear()
    {
        if (_data) {
            FreeFactions(this);
            _size = 0;
        }
    }

    QueuedMessageData** _data;      // 00
    std::uint32_t       _capacity;  // 08
    std::uint32_t       unk0C;      // 0C
    std::uint32_t       _size;      // 10
    std::uint32_t       unk14;      // 14
};
static_assert(sizeof(QueuedMessageArray) == 0x18, "queued message array size");
static_assert(offsetof(QueuedMessageArray, _size) == 0x10, "queued message count offset");

extern QueuedMessageArray g_queuedMessages3258408;

class MessageBoxMenu;
extern MessageBoxMenu* g_messageBoxMenu32583f8;

class MessageBoxMenu : public IMenu
{
public:
    ~MessageBoxMenu() override;

    // Gives the menu's memory back to the heap Scaleform classes come from.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t unk30[0x8];  // 30
};
static_assert(sizeof(MessageBoxMenu) == 0x38, "message box menu size");

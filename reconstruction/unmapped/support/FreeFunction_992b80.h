// Source exposure: mixed (community declarations through included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; lock guard and ref-counted pointer follow included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard, BSHandleRefObject, NiPointer: from included headers, labelled there
// Form_992b80, Ref_992b80, Task_992b80, QueueEntry_992b80, EntryListNode_992b80, EntryList_992b80, Queue_992b80, IsListEmpty_992b80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// Minimal form base of size 0x20 preceding BSHandleRefObject at +0x20.
class Form_992b80 {
public:
    virtual ~Form_992b80();

    std::uint8_t unk08[0x18];  // 0x08
};
static_assert(sizeof(Form_992b80) == 0x20, "Form_992b80 size");

// Reference combining Form_992b80 at +0x00 and BSHandleRefObject at +0x20.
class Ref_992b80 : public Form_992b80, public BSHandleRefObject {
};

// Polymorphic task object owned by QueueEntry_992b80 and deleted through slot 0.
class Task_992b80 {
public:
    virtual ~Task_992b80();
};

// 0x18-byte queue entry owning a polymorphic task at +0x00 and a counted reference at +0x08.
struct QueueEntry_992b80 {
    std::unique_ptr<Task_992b80> task;  // 0x00
    NiPointer<Ref_992b80> ref;  // 0x08
    std::uint64_t unk10;  // 0x10
};
static_assert(offsetof(QueueEntry_992b80, ref) == 0x08, "QueueEntry_992b80::ref offset");
static_assert(sizeof(QueueEntry_992b80) == 0x18, "QueueEntry_992b80 size");

// Node of the doubly linked sentinel ring owned by EntryList_992b80.
struct EntryListNode_992b80 {
    EntryListNode_992b80* next;  // 0x00
    EntryListNode_992b80* prev;  // 0x08
    QueueEntry_992b80* item;  // 0x10
};

// Out-of-line view of BSTList<QueueEntry992cc0*, BSTListHeapAllocator> whose destructor is at 0x992cc0.
class EntryList_992b80 {
public:
    ~EntryList_992b80();  // callee: 0x992cc0

    EntryListNode_992b80* sentinel;  // 0x00
};
static_assert(sizeof(EntryList_992b80) == 0x8, "EntryList_992b80 size");

// Returns whether the sentinel ring has no sentinel or only its self-linked sentinel.
inline bool IsListEmpty_992b80(const EntryList_992b80& a_list);

inline bool IsListEmpty_992b80(const EntryList_992b80& a_list)
{
    return a_list.sentinel == nullptr || a_list.sentinel->next == a_list.sentinel;
}

// Synchronized queue of QueueEntry_992b80 pointers drained and destroyed at 0x992b80.
class Queue_992b80 {
public:
    ~Queue_992b80();  // compared: 0x992b80

    bool IsEmpty()
    {
        BSSpinLockGuard guard(lock);
        return IsListEmpty_992b80(list);
    }

    QueueEntry_992b80* PopFront();  // callee: 0x992a70

    BSSpinLock lock;  // 0x00
    EntryList_992b80 list;  // 0x08
};
static_assert(offsetof(Queue_992b80, list) == 0x08, "Queue_992b80::list offset");
static_assert(sizeof(Queue_992b80) == 0x10, "Queue_992b80 size");

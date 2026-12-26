// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_b_f4.cpp:341 (similar body: BSTArray::RemoveAt, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// CombatBehaviorController, CombatController, BSTArrayBase, a_data, a_count, capacity, BSTArray, size, data, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorThread, combatController, currentNode, controller, defaultThread, activeThreads, queued, nextThreadID, Abort, UpdateThread: CRASHLOGGER_PDB(59818@2026.10.24)
// Flags, flags, Update, unk140, unk28, kWaiting, kUnk1, unk000, unk154, unk160, g_currentThread_tls_0x6a0, MoveItems, a_to, a_from, a_itemSize, BSTArrayStorage, kNoIndex, Push, a_element, Pop, element, Find, index, current, RemoveAt, a_index, elements, a_thread: GUESS(low)
// CombatBehaviorThread::~CombatBehaviorThread: CrashLogger has the callee as the constructor; the caller frees the object right after it
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorController;
class CombatController;

// One line of behavior in the combat tree of an actor.
class CombatBehaviorThread
{
public:
    enum Flags : std::uint32_t
    {
        kWaiting = 1 << 0,
        kUnk1 = 1 << 1
    };

    ~CombatBehaviorThread();  // callee at 0x872c20

    bool Update();  // callee at 0x872dd0
    void Abort();   // callee at 0x873160

    std::uint8_t              unk000[0x138];  // 000
    void*                     currentNode;    // 138
    std::uint8_t              unk140[0x10];   // 140
    std::uint32_t             flags;          // 150
    std::uint32_t             unk154;         // 154
    CombatBehaviorController* controller;     // 158
    std::uint8_t              unk160[0x38];   // 160
};
static_assert(offsetof(CombatBehaviorThread, flags) == 0x150, "CombatBehaviorThread flags offset");
static_assert(sizeof(CombatBehaviorThread) == 0x198, "CombatBehaviorThread size");

// The thread whose nodes run at the moment.
extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;

class BSTArrayBase
{
public:
    // Moves elements to another place in the same storage.
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

template <class T>
class BSTArrayStorage
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
};

template <class T>
class BSTArray : public BSTArrayStorage<T>, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    std::uint32_t Push(const T& a_element);  // callee at 0x86f320 for the threads

    // Takes the last element away and gives it back.
    T Pop()
    {
        const T element = this->data[size - 1];
        --size;
        return element;
    }

    // The place of the first element that equals a_element.
    std::uint32_t Find(const T& a_element) const
    {
        std::uint32_t index = kNoIndex;
        std::uint32_t i = 0;
        while (i < size && index == kNoIndex) {
            const std::uint32_t current = i;
            ++i;
            if (this->data[current] == a_element) {
                index = current;
            }
        }
        return index;
    }

    // Takes the element at a_index away.
    void RemoveAt(std::uint32_t a_index)
    {
        T* const elements = this->data;
        if (size == 1) {
            if (elements) {
                size = 0;
            }
        } else {
            MoveItems(elements, a_index, a_index + 1, size - a_index - 1, sizeof(T));
            size -= 1;
        }
    }
};
static_assert(sizeof(BSTArray<CombatBehaviorThread*>) == 0x18, "BSTArray size");

// Runs the behavior threads of one actor in combat.
class CombatBehaviorController
{
public:
    void UpdateThread(CombatBehaviorThread* a_thread);  // compared: 0x86dd40
    void Abort();                                       // compared: 0x86de50

    CombatBehaviorThread*           defaultThread;     // 00
    BSTArray<CombatBehaviorThread*> activeThreads;     // 08
    CombatController*               combatController;  // 20
    std::uint8_t                    unk28[0x30];       // 28
    BSTArray<CombatBehaviorThread*> queued;            // 58
    std::uint32_t                   nextThreadID;      // 70
};
static_assert(offsetof(CombatBehaviorController, queued) == 0x58, "CombatBehaviorController queued offset");

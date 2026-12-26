// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTCommonStaticMessageQueue, BSScript::Internal::SuspendedStack: EXE_RTTI
// numEntries, pushIdx, queueBuffer, stack, funcCallQuery: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, _ptr, DoTryPush, BSScript::Stack, BSScript::Internal::IFuncCallQuery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unk0000, unk00, IncRef, Slot01, Slot02, Slot03, Slot04, a_entry, slot: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124dd50.cpp:65 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_5_o2.cpp:1029 resembles Stack::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_d_f4.cpp:162 resembles IFuncCallQuery::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>
#include <new>

// Owns one reference to a counted object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_other) : _ptr(a_other._ptr)
    {
        if (a_other._ptr) {
            a_other._ptr->IncRef();
        }
    }

    T* _ptr;  // 00
};

namespace BSScript
{
    class Stack
    {
    public:
        void IncRef()
        {
            // The count changes atomically because several threads can hold the stack.
            _InterlockedIncrement(&refCount);
        }

        long refCount;  // 00
    };

    namespace Internal
    {
        class IFuncCallQuery
        {
        public:
            virtual ~IFuncCallQuery();

            void IncRef()
            {
                // The count changes atomically because several threads can hold the query.
                _InterlockedIncrement(&refCount);
            }

            long refCount;  // 08
        };

        // A stack that waits for the result of a call.
        struct SuspendedStack
        {
            BSTSmartPointer<Stack>          stack;          // 00
            BSTSmartPointer<IFuncCallQuery> funcCallQuery;  // 08
        };
        static_assert(sizeof(SuspendedStack) == 0x10, "SuspendedStack size");
    }
}

// A ring of a fixed number of entries, which are stored in the queue itself.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue
{
public:
    virtual ~BSTCommonStaticMessageQueue();  // 00
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual void Slot03();                   // 03
    virtual void Slot04();                   // 04
    virtual bool DoTryPush(const T& a_entry);  // 05

    std::uint64_t unk08;                           // 008
    std::uint64_t queueBuffer[SIZE * sizeof(T) / sizeof(std::uint64_t)];  // 010
    std::uint32_t numEntries;                      // 810
    std::uint32_t pushIdx;                         // 814
    std::uint32_t popIdx;                          // 818
};

// Copies the entry to the next free place; false when the ring is full.
template <class T, std::uint32_t SIZE>
bool BSTCommonStaticMessageQueue<T, SIZE>::DoTryPush(const T& a_entry)
{
    const bool hasRoom = numEntries < SIZE;
    if (hasRoom) {
        T* slot = reinterpret_cast<T*>(queueBuffer) + pushIdx;
        ::new (slot) T(a_entry);
        pushIdx = (pushIdx + 1) % SIZE;
        ++numEntries;
        return hasRoom;
    }
    return false;
}

using SuspendedStackQueue = BSTCommonStaticMessageQueue<BSScript::Internal::SuspendedStack, 128>;
static_assert(offsetof(SuspendedStackQueue, numEntries) == 0x810, "SuspendedStackQueue numEntries offset");
static_assert(sizeof(SuspendedStackQueue) == 0x820, "SuspendedStackQueue size");

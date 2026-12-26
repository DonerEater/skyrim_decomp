// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_d_f4.cpp:323 (similar body: BSTSmartPointer::reset, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BSTSmartPointer, refCount, BSJobs, JobList, BSScript, Stack, a_stackID, a_stack, Internal, CodeTasklet, IVirtualMachine, TasksToJobs, a_jobList, IVMObjectBindInterface, IVMSaveLoadInterface, GetStackByID, VirtualMachine, funcQueueLock, vmTasks, runningStacksLock, allRunningStacks, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, Unk_06, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, reset, old, _InterlockedExchangeAdd, QueueJob, a_function, a_data, a_unk03, unk04, StackTable, GetAt, RunTasklet, a_tasklet, TaskletArray, begin, size, elements, end, clear, capacity, unk0C, unk14, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_07, Unk_0F, Unk_10, Unk_11, unk08, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, unk0020, unk0208, unk8278: GUESS(low)
// StackTable::Entry, StackTable::entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StackTable::Entry::key, StackTable::Entry::value, StackTable::Entry::next, StackTable::capacity, StackTable::freeCount, StackTable::lastFree, StackTable::sentinel, StackTable::unk08, StackTable::unk20: GUESS(low); the layout of BSTHashMap in bscore/BSTHashMap_bda0f0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_14b8dd0.h"

// Shares an object that counts its owners itself.
template <class T>
class BSTSmartPointer
{
public:
    // Lets go of the object.
    void reset()
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            // The count is shared between threads.
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }

    T* _ptr;  // 00
};

namespace BSJobs
{
    // Work that several threads share out among themselves.
    class JobList
    {
    public:
        // callee at 0xebb070. The merged bssystem/JobList_ebb070.cpp reads only two arguments; its callers pass three, as here and
        // in the merged TESQuest_3d1610.h.
        void QueueJob(void (*a_function)(void*), void* a_data, std::uint32_t a_unk03);
    };
}

namespace BSScript
{
    // The frames of one running script.
    class Stack
    {
    public:
        ~Stack();  // callee at 0x149e350

        volatile long refCount;     // volatile: the interlocked intrinsics take a volatile long pointer
        std::uint8_t  unk04[0x9C];  // 04
    };
    static_assert(sizeof(Stack) == 0xA0, "Stack size");

    // Finds the running scripts by their number.
    class StackTable
    {
    public:
        bool GetAt(const std::uint32_t& a_stackID, BSTSmartPointer<Stack>& a_stack) const;  // callee at 0x14c9f60

        struct Entry
        {
            std::uint32_t          key;    // 00
            BSTSmartPointer<Stack> value;  // 08
            Entry*                 next;   // 10; null while the entry is free
        };

        std::uint64_t unk00;      // 00
        std::uint32_t unk08;      // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
        std::uint32_t lastFree;   // 14
        Entry*        sentinel;   // 18; ends every chain
        std::uint64_t unk20;      // 20
        Entry*        entries;    // 28
    };
    static_assert(sizeof(StackTable) == 0x30, "StackTable size");

    namespace Internal
    {
        // One task that runs a script for a while.
        class CodeTasklet;
    }

    // Runs one tasklet, as a job.
    void RunTasklet(void* a_tasklet);  // callee at 0x14c2600

    // The tasklets that wait for a thread.
    class TaskletArray
    {
    public:
        Internal::CodeTasklet** begin() const { return size == 0 ? nullptr : elements; }
        Internal::CodeTasklet** end() const { return size == 0 ? nullptr : elements + size; }

        // Forgets the elements and keeps the memory.
        void clear()
        {
            if (elements) {
                size = 0;
            }
        }

        Internal::CodeTasklet** elements;  // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };
    static_assert(sizeof(TaskletArray) == 0x18, "TaskletArray size");

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Unk_01();  // 01
        virtual void Unk_02();  // 02
        virtual void Unk_03();  // 03
        virtual void Unk_04();  // 04
        virtual void Unk_05();  // 05
        virtual void Unk_06();  // 06
        virtual void Unk_07();  // 07
        virtual void Unk_08();  // 08
        virtual void Unk_09();  // 09
        virtual void Unk_0A();  // 0A
        virtual void Unk_0B();  // 0B
        virtual void Unk_0C();  // 0C
        virtual void Unk_0D();  // 0D
        virtual void Unk_0E();  // 0E
        virtual void Unk_0F();  // 0F
        virtual void Unk_10();  // 10
        virtual void Unk_11();  // 11
        virtual void TasksToJobs(BSJobs::JobList& a_jobList);  // 12

        std::uint64_t unk08;  // 08
    };

    struct IVMObjectBindInterface
    {
        virtual ~IVMObjectBindInterface();  // 00
    };

    // What saving and loading a game needs from the virtual machine.
    class IVMSaveLoadInterface
    {
    public:
        virtual ~IVMSaveLoadInterface();  // 00
        virtual void Slot01();            // 01
        virtual void Slot02();            // 02
        virtual void Slot03();            // 03
        virtual void Slot04();            // 04
        virtual void Slot05();            // 05
        virtual void Slot06();            // 06
        virtual void Slot07();            // 07
        virtual void Slot08();            // 08
        virtual void Slot09();            // 09
        virtual void Slot0A();            // 0A
        virtual void Slot0B();            // 0B
        virtual void Slot0C();            // 0C
        virtual void Slot0D();            // 0D
        virtual void Slot0E();            // 0E
        virtual bool GetStackByID(std::uint32_t a_stackID, BSTSmartPointer<Stack>& a_stack);  // 0F
    };

    namespace Internal
    {
        // Runs the scripts of the game.
        class VirtualMachine : public IVirtualMachine, public IVMObjectBindInterface, public IVMSaveLoadInterface
        {
        public:
            bool GetStackByID(std::uint32_t a_stackID, BSTSmartPointer<Stack>& a_stack) override;  // 0F of the third table, compared: 0x14b8dd0

            void TasksToJobs(BSJobs::JobList& a_jobList) override;  // 12, compared: 0x14bb1c0

            std::uint8_t unk0020[0x1E0];     // 0020
            BSSpinLock   funcQueueLock;      // 0200
            std::uint8_t unk0208[0x8058];    // 0208
            TaskletArray vmTasks;            // 8260
            std::uint8_t unk8278[0x10A0];    // 8278
            BSSpinLock   runningStacksLock;  // 9318
            StackTable   allRunningStacks;   // 9320
        };
        static_assert(offsetof(VirtualMachine, vmTasks) == 0x8260, "VirtualMachine vmTasks offset");
        static_assert(offsetof(VirtualMachine, runningStacksLock) == 0x9318, "VirtualMachine runningStacksLock offset");
    }
}

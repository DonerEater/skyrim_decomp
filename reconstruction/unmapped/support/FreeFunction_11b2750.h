// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11b2750, Worker11b2750, Worker11b2750::Worker11b2750, Worker11b2750::Function11b1dc0, Worker11b2750::unk00, WorkerOwner11b2750, Function11b4430, g_workerOwner33508d0, EngineHeap11b2750, EngineHeap11b2750::Initialize, EngineHeap11b2750::Allocate, EngineHeap11b2750::unk00, g_memoryManager369a810, g_memoryManagerState369ac98, kInitialized11b2750, a_argument: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The engine heap. Its members are not used here.
class EngineHeap11b2750
{
public:
    void Initialize(std::uint32_t* a_state);                                      // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250

    std::uint8_t unk00;  // 00
};

extern EngineHeap11b2750 g_memoryManager369a810;       // rva: 0x369a810
extern std::uint32_t     g_memoryManagerState369ac98;  // rva: 0x369ac98

constexpr std::uint32_t kInitialized11b2750 = 2;

// The object the thread works with. Its size is the one the allocation asks for.
class Worker11b2750
{
public:
    Worker11b2750();  // callee at 0x11b3930

    void Function11b1dc0(void* a_argument, bool a_arg2, bool a_arg3, bool a_arg4);  // callee at 0x11b1dc0

    // The engine heap. The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != kInitialized11b2750) {
            g_memoryManager369a810.Initialize(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(Worker11b2750) == 0x30, "the size the allocation asks for");

struct WorkerOwner11b2750;
extern WorkerOwner11b2750* g_workerOwner33508d0;  // rva: 0x33508d0

void Function11b4430(WorkerOwner11b2750* a_owner, Worker11b2750* a_worker);  // compared callee: 0x11b4430

// The thread procedure that unmapped/support/FreeFunction_11b27f0.h declares as run_11b27f0.
unsigned long Function11b2750(void* a_argument);  // compared: 0x11b2750

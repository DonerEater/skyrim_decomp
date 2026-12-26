// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/BSThread_ce3fe0.h, labelled there; declarations of bsinput/BSWin32TaskletManager_ec59b0.h, bsinput/BSWin32TaskletManager_ec5690.h and bsinput/BSWin32TaskletData.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: BSWin32TaskletManager_ec57d0::sub_EC57D0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec57d0 BSWin32TaskletManager_ec57d0::sub_EC57D0
// CI hash: 0xec57d0 ?sub_EC57D0@BSWin32TaskletManager_ec57d0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_c_o2.cpp:86
// Adapted bodies: BSWin32TaskletManager_ec57d0::sub_EC57D0, from src/f4staging/f4blk_141b60000_c_o2.cpp (0x141b6c1d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSWin32TaskletManager_ec57d0.h"

namespace {
const std::uint32_t kWaitForever = 0xFFFFFFFF;
}

// Returns when bTerminated is set. Each pass waits on StartSemaphore and, unless terminating, takes the first
// queued task; a task with a group is run, then either finished (the group's count is raised and its semaphore
// released when the count reaches limit48 and unk41 is clear) or queued again. Then sleeps one millisecond.
void BSWin32TaskletManager_ec57d0::sub_EC57D0()
{
    if (bTerminated) {
        return;
    }
    do {
        BSTaskletGroupData_ec57d0* group = nullptr;
        WaitForSingleObject(StartSemaphore, kWaitForever);
        if (!bTerminated) {
            EnterCriticalSection(&QueueLock);
            BSWin32TaskletData_ec57d0* node;
            std::uint32_t index = 0;
            BSWin32TaskletData_ec57d0** slot = pQueueHead;
            for (; index < 64; ++index, ++slot) {
                node = *slot;
                if (node) {
                    *slot = node->pointer20;
                    group = node->pointer10;
                    break;
                }
            }
            LeaveCriticalSection(&QueueLock);
            if (node && group) {
                if (!group->unk42) {
                    if (!node->value18 || node->Unk_01()) {
                        node->value18 = 0;
                        node->Unk_02();
                    }
                }
                if (!node->value08 || group->unk42) {
                    node->Unk_03();
                    node->pointer10 = nullptr;
                    node->value1C = 0;
                    _mm_mfence();  // ordering: publish the cleared node before the group counts it as done
                    EnterCriticalSection(&group->lock);
                    const std::uint32_t count = ++group->count4c;
                    const bool signal = (!group->unk41 && count == group->limit48);
                    LeaveCriticalSection(&group->lock);
                    if (signal) {
                        ReleaseSemaphore(group->semaphore, 1, nullptr);
                    }
                } else {
                    QueueTaskData(*node);
                }
            }
        }
        Sleep(1);
    } while (!bTerminated);
}

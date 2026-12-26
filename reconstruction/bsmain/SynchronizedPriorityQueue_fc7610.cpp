// Source exposure: mixed (sibling-build symbol names of the 2013 map; CommonLibSSE-NG declarations; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the queue and its Reset are taken from unmapped/support/SynchronizedQueue_19e1a0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: SynchronizedQueue::Reset, ThreadSpecificInterfaceManager, LockFreeQueueInterface, LockFreeQueueNode and NiPointer (unmapped/support/SynchronizedQueue_19e1a0.h, pull request 4603 at b1d25081d4, same contributor, MIT), whose destructors follow the merged HazardTable_19b200::~HazardTable_19b200 (unmapped/support/HazardTable_19b200.cpp, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc7610 SynchronizedPriorityQueue<NiPointer<IOTask>>::Reset
// CI hash: 0xfc7610 ?Reset@?$SynchronizedPriorityQueue@V?$NiPointer@VIOTask@@@@@@QEAAXXZ
// IOTaskQueue, IOTaskPriorityQueue: GUESS(low)
#include "SynchronizedPriorityQueue_fc7610.h"

using IOTaskQueue = SynchronizedQueue<NiPointer<IOTask>>;
using IOTaskPriorityQueue = SynchronizedPriorityQueue<NiPointer<IOTask>>;

static_assert(offsetof(IOTaskPriorityQueue, queueCount) == 0x10, "queueCount offset");
static_assert(sizeof(IOTaskPriorityQueue) == 0x18, "priority queue size");
static_assert(sizeof(IOTaskQueue) == 0x40, "queue size");
static_assert(offsetof(IOTaskQueue, interfaceManager) == 0x28, "interfaceManager offset");
static_assert(offsetof(IOTaskQueue, count) == 0x30, "count offset");
static_assert(sizeof(IOTaskQueue::LockFreeQueueNode) == 0x10, "queue node size");
static_assert(sizeof(IOTaskQueue::LockFreeQueueInterface) == 0x28, "queue interface size");
static_assert(offsetof(IOTaskQueue::LockFreeQueueInterface, deletedCount) == 0x18, "deletedCount offset");
static_assert(sizeof(ThreadSpecificInterfaceManager<IOTaskQueue::LockFreeQueueInterface>) == 0x18, "interface manager size");
static_assert(sizeof(ThreadSpecificInterfaceManager<IOTaskQueue::LockFreeQueueInterface>::ThreadSpecificInterface) == 0x10, "interface table entry size");

// Empties the queue of every priority. Each one starts again with one empty node and a new interface table.
template void SynchronizedPriorityQueue<NiPointer<IOTask>>::Reset();

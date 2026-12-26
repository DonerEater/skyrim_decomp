// Source exposure: mixed (sibling-build symbol names of the 2013 map; CommonLibSSE-NG declarations; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the queue layout follows the merged unit 0x19e980 (unmapped/support/SynchronizedQueue_19e980) and the teardown of the interface table the merged unit 0x19b200 (unmapped/support/HazardTable_19b200).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19e1a0 SynchronizedQueue<NiPointer<AttachDistant3DTask>>::Reset
// CI hash: 0x19e1a0 ?Reset@?$SynchronizedQueue@V?$NiPointer@VAttachDistant3DTask@@@@@@QEAAX_N@Z
// 0x19e400 SynchronizedQueue<NiPointer<IOTask>>::Reset
// CI hash: 0x19e400 ?Reset@?$SynchronizedQueue@V?$NiPointer@VIOTask@@@@@@QEAAX_N@Z
// AttachDistant3DTaskQueue: GUESS(low)
// Adapted bodies: the destructors of ThreadSpecificInterfaceManager and LockFreeQueueInterface, from 0x19b200 (HazardTable_19b200::~HazardTable_19b200).
#include "SynchronizedQueue_19e1a0.h"

using AttachDistant3DTaskQueue = SynchronizedQueue<NiPointer<AttachDistant3DTask>>;

static_assert(sizeof(AttachDistant3DTaskQueue) == 0x40, "queue size");
static_assert(offsetof(AttachDistant3DTaskQueue, hazardPointers) == 0x20, "hazardPointers offset");
static_assert(offsetof(AttachDistant3DTaskQueue, interfaceManager) == 0x28, "interfaceManager offset");
static_assert(offsetof(AttachDistant3DTaskQueue, count) == 0x30, "count offset");
static_assert(sizeof(AttachDistant3DTaskQueue::LockFreeQueueNode) == 0x10, "queue node size");
static_assert(sizeof(AttachDistant3DTaskQueue::LockFreeQueueInterface) == 0x28, "queue interface size");
static_assert(offsetof(AttachDistant3DTaskQueue::LockFreeQueueInterface, deletedCount) == 0x18, "deletedCount offset");
static_assert(sizeof(ThreadSpecificInterfaceManager<AttachDistant3DTaskQueue::LockFreeQueueInterface>) == 0x18, "interface manager size");
static_assert(sizeof(ThreadSpecificInterfaceManager<AttachDistant3DTaskQueue::LockFreeQueueInterface>::ThreadSpecificInterface) == 0x10, "interface table entry size");

// Empties the queue of AttachDistant3DTask objects.
template void SynchronizedQueue<NiPointer<AttachDistant3DTask>>::Reset(bool);

// Empties the queue of IOTask objects.
template void SynchronizedQueue<NiPointer<IOTask>>::Reset(bool);

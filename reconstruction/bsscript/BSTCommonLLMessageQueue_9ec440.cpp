// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community headers; the public Fallout 4 sibling decompilation).
// Code origin: the destructor is adapted from the public Fallout 4 sibling, the queue under it is described in the header; names as labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_a_f4.cpp:224
// 0x9ec440 BSTCommonLLMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor>>::~BSTCommonLLMessageQueue
// CI hash: 0x9ec440 ??1?$BSTCommonLLMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@UEAA@XZ
// Adapted bodies: BSTCommonLLMessageQueue::~BSTCommonLLMessageQueue, from the f4_decomp sibling (CC0-1.0); BSTCommonMessageQueue::TryPop, TryLock and Unlock, from Guarded9f7670 (reconstruction/unmapped/support/Guarded9f7670.h and .cpp)
#include "BSTCommonLLMessageQueue_9ec440.h"

// The queue of the script calls that wait for their turn.
template BSTCommonLLMessageQueue<DelayFunctorPtr>::~BSTCommonLLMessageQueue();

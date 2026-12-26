// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation through BSTHashMap4b6800.h).
// Code origin: original, written from the pinned image listing; the removal it inlines is adapted (BSTHashMap4b6800.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dd180 Owner8dd180::Remove
// CI hash: 0x8dd180 ?Remove@Owner8dd180@@QEAAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412d0000_3_f4.cpp:8 CallbackList::RemoveEvent (CC0-1.0); it pointed at the shape of the removal
// Adapted bodies: none in this file.
#include "Owner8dd180.h"

// The held objects are released under the lock.
void Owner8dd180::Remove(std::uint64_t a_object)
{
    BSWriteLockGuard guard(lock);
    held.RemoveAt(a_object);
}

// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation through BSTHashMap4b6800.h).
// Code origin: original, written from the pinned image listing; the removal it inlines is adapted (BSTHashMap4b6800.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd99a0 Ownerfd99a0::Release
// CI hash: 0xfd99a0 ?Release@Ownerfd99a0@@QEAAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412d0000_3_f4.cpp:8 CallbackList::RemoveEvent (CC0-1.0); it pointed at the shape of the removal
// Adapted bodies: none in this file.
#include "Ownerfd99a0.h"

// The lock is held for the map only, not for the return to the pool.
void Ownerfd99a0::Release(std::uint64_t a_object)
{
    BSCompoundFrustum* frustum = nullptr;
    {
        BSWriteLockGuard guard(g_lock332de48);
        objects.RemoveAt(a_object, frustum);
    }
    if (frustum) {
        frustum->ReleaseToPool();
    }
}

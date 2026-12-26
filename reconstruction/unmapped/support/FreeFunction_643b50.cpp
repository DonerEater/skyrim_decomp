// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSSpinLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, GetCurrentThreadId: from bscore/BSSpinLock.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x643b50 Function643b50
// Adapted bodies: none; lock release reuses BSSpinLock::Unlock from bscore/BSSpinLock.h.
#include "FreeFunction_643b50.h"

// Lock owner, clear the entry at zeroIndex and visit entries while Visit returns 1 if both flags are set, then unlock.
void Function643b50(Owner_643b50* owner, Visitor_643b50* visitor)
{
    owner->lock.Lock(0u);
    if (owner->flag28 != 0u && owner->flag29 != 0u) {
        // Zero both 16-byte vector lanes directly without staging a stack temporary.
        owner->entries[owner->zeroIndex] = Entry_643b50{ _mm_setzero_ps(), _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f) };
        if (owner->count != 0u) {
            Entry_643b50* it = owner->entries;
            Entry_643b50* end = it + owner->count;
            for (; it != end; ++it) {
                if (visitor->Visit(it) != 1u) {
                    break;
                }
            }
        }
        owner->flag29 = 0u;
    }
    owner->lock.Unlock();
}

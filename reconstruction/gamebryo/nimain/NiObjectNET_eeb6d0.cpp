// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the shared headers gamebryo/nimain/NiObjectNET.h and bscore/BSReadWriteLock.h; the CommonLibSSE-NG source body of DeleteExtraData, opened after the match to confirm a parameter name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeeb6d0 NiObjectNET::DeleteExtraData
// Adapted bodies: none known. CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp has a DeleteExtraData body without the lock; it was opened only after this body matched, to confirm the parameter name, and nothing was adapted from it.
#include "NiObjectNET_eeb6d0.h"

// Drops the extra data at a_extraDataIndex, closes the gap and clears the freed last slot, under the extra data lock.
void NiObjectNET::DeleteExtraData(std::uint16_t a_extraDataIndex)
{
    BSWriteLockGuard locker(g_lock331c618);
    if (a_extraDataIndex >= extraDataSize) {
        return;
    }

    NiExtraData* entry = extra[a_extraDataIndex];
    if (entry) {
        // Reference counts are dropped atomically across engine threads; count is the count after this release.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&entry->_refCount));
        if (count == 0) {
            entry->DeleteThis();
        }
    }

    for (std::uint16_t i = a_extraDataIndex; i < extraDataSize - 1; ++i) {
        extra[i] = extra[i + 1];
    }
    extra[--extraDataSize] = nullptr;
}

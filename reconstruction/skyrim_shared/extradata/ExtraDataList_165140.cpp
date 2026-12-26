// Source exposure: mixed (sibling decompilation code; community headers through ExtraDataList_165140.h; CrashLogger PDB names and layouts through SimpleListDeletingDtor.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x165140 ExtraDataList::RemoveRunOnceDayPackage
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_b_f4.cpp:118 ExtraDataList::RemoveRunOnceDayPackage (CC0-1.0)
// Adapted bodies: ExtraDataList::RemoveRunOnceDayPackage
// kExtraDataMemContext, guard, extra, runOnce, context: GUESS(low)
#include "ExtraDataList_165140.h"

#include "leaves/ScopedCtx_147420.h"

namespace
{
    // guess: the allocation context used for the extra data
    constexpr std::uint32_t kExtraDataMemContext = 0x68;
}

void ExtraDataList::RemoveRunOnceDayPackage(TESPackage* a_package)
{
    BSWriteLockGuard guard(_lock);
    ExtraRunOncePacks* extra = static_cast<ExtraRunOncePacks*>(GetByType(kRunOncePacks));
    if (extra) {
        for (BSSimpleList<RunOncePackage*>* node = extra->packages; node; node = node->m_pkNext) {
            RunOncePackage* runOnce = node->m_item;
            if (!runOnce) {
                break;
            }
            if (runOnce->package == a_package) {
                ScopedCtx_147420 context(kExtraDataMemContext);
                extra->packages->Remove(runOnce, nullptr, nullptr);
                delete runOnce;
                return;
            }
        }
    }
}

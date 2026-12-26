// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the table is the one of the merged BSTScatterTable_7c8140.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b7200 BSTScatterTable_7c8140<std::uint64_t, BoxPointer<Box9b7200>>::KillTable
// CI hash: 0x9b7200 ?KillTable@?$BSTScatterTable_7c8140@_KV?$BoxPointer@UBox9b7200@@@@@@QEAAXXZ
// Adapted bodies: none
#include "Box9b7200.h"

// Destroys the boxes of a table and frees its storage.
template <>
// noexcept: the cleanup terminates if a visitor or a destructor throws (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void BSTScatterTable_7c8140<std::uint64_t, BoxPointer9b7200>::KillTable() noexcept
{
    ClearEachImpl(VisitEntry_9b7b10, true);
}

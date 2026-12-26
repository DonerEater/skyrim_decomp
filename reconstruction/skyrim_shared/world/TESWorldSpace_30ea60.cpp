// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_f4.cpp:436
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:438
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_b_o2.cpp:372
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30ea60 TESWorldSpace::AddCell
// Adapted bodies: TESWorldSpace::AddCell and QContainsKeyImpl, from the cited sibling bodies (CC0-1.0)
#include "TESWorldSpace_30ea60.h"

namespace
{
    // The allocation context the function runs in; what the number stands for is not known.
    constexpr std::uint32_t kWorldSpaceContext = 0x6B;
}

// Takes a cell into the world space. Fails for an interior, for a second persistent cell and for coordinates that are taken.
bool TESWorldSpace::AddCell(TESObjectCELL* apCell)
{
    AutoMemContext context(kWorldSpaceContext);

    if (!apCell || apCell->IsInteriorCell()) {
        return false;
    }

    if (apCell->IsPersistentCell()) {
        if (persistentCell) {
            return false;
        }
        persistentCell = apCell;
    } else {
        BSWriteLockGuard guard(g_lock31df4d0);
        std::int32_t cellX;
        std::int32_t cellY;
        apCell->GetCoordinates(cellX, cellY);
        const std::uint32_t key = (static_cast<std::int16_t>(cellX) << 16) | static_cast<std::uint16_t>(cellY);
        if (QContainsKeyImpl(cellMap.table, key)) {
            return false;
        }
        NoOpPreviousValueFunctor previous;
        cellMap.table.SetAtImpl(key, apCell, previous);
    }

    apCell->SetExteriorWorldSpace(this);
    return true;
}

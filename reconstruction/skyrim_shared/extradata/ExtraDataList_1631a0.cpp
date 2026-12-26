// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; Fallout 4 symbol names through bscore/AutoMemContext.h and bscore/MemoryManager.h; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_9_o2.cpp:653
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1631a0 ExtraDataList::AddLargeRefOwnerCell
// Adapted bodies: ExtraDataList::AddLargeRefOwnerCell follows ExtraDataList::AddLargeRefOwnerCell (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_9_o2.cpp:653, CC0-1.0), with the lock of the list and the second value added
#include "ExtraDataList_1631a0.h"

// The allocation context of this work.
constexpr std::uint32_t kLargeRefContext = 0x61;

// Notes a cell as an owner of the large reference this list belongs to, making the record first when there is none.
void ExtraDataList::AddLargeRefOwnerCell(TESObjectCELL* a_cell, std::uint32_t a_value)
{
    AutoMemContext   context(kLargeRefContext);
    BSWriteLockGuard guard(_lock);
    if (a_cell) {
        ExtraLargeRefOwnerCells* owners = static_cast<ExtraLargeRefOwnerCells*>(GetByType(ExtraDataType::kLargeRefOwnerCells));
        if (!owners) {
            owners = new ExtraLargeRefOwnerCells;
            Add(owners);
        }
        owners->Function17e150(a_cell);
        owners->SetUnk28(a_value);
    }
}

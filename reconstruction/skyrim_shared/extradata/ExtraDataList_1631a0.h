// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; Fallout 4 symbol names through bscore/AutoMemContext.h and bscore/MemoryManager.h; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_9_o2.cpp:653
// ExtraLargeRefOwnerCells, ExtraLargeRefOwnerCells::ownerCells, ExtraLargeRefOwnerCells::unk28, ExtraLargeRefOwnerCells::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ExtraLargeRefOwnerCells::Function17e150, ExtraLargeRefOwnerCells::SetUnk28, ExtraLargeRefOwnerCells::unk2C, a_cell, a_value: GUESS(low)
// g_ownerCellLock219e580: GUESS(low); as in skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h
// ExtraDataList, ExtraDataType: from bsscript/Actor_6c5220.h; BSExtraData: from ExtraAliasInstanceArray_1884a0.h; BSTArray: from bssystem/QueuedPromoteQuestTask_3e0a50.h; the locks and the memory context from the merged headers; labelled there
// guard, kLargeRefContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_54a2a0.h"
#include "../../bsscript/Actor_6c5220.h"
#include "ExtraAliasInstanceArray_1884a0.h"

// The lock every owner cell list is changed under.
extern BSSpinLock g_ownerCellLock219e580;

// The cells that own a large reference.
class ExtraLargeRefOwnerCells : public BSExtraData
{
public:
    ~ExtraLargeRefOwnerCells() override;     // 00
    ExtraDataType GetType() const override;  // 01

    void Function17e150(TESObjectCELL* a_cell);  // callee at 0x17e150

    // Sets the value behind the cells.
    void SetUnk28(std::uint32_t a_value)
    {
        BSSpinLockGuard guard(g_ownerCellLock219e580);
        unk28 = a_value;
    }

    BSTArray<TESForm*> ownerCells;  // 10
    std::uint32_t      unk28;       // 28
    std::uint32_t      unk2C;       // 2C
};
static_assert(offsetof(ExtraLargeRefOwnerCells, ownerCells) == 0x10, "ExtraLargeRefOwnerCells::ownerCells offset");
static_assert(sizeof(ExtraLargeRefOwnerCells) == 0x30, "ExtraLargeRefOwnerCells size");

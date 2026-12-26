// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; sibling game-code names, through bscore/BSTArray_3aa130.h; the Fallout 3 sibling and the Fallout 4 symbol file, through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// NonActorMagicCaster_5d92b0, NonActorMagicCaster_5d92b0::AddTarget, unk00, targets: GUESS(low) STANDIN
// TargetRef_5d92b0, unk00, refCount, a_ref, a_out, RefHandle_5d92b0, value, g_unk_219e55c: GUESS(low) STANDIN
// kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from BSHandleRefObject there
// CreateRefHandle_17e640: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there CreateRefHandle
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstdint>
#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3aa130.h"

// A partial view of a reference that can be targeted.
struct TargetRef_5d92b0
{
    static constexpr std::uint32_t kRefCountMask = 0x3FF;  // the rest of the word is not a count

    std::uint8_t unk00[0x28];  // 00
    std::uint32_t refCount;    // 28
};

// A handle naming a reference.
struct RefHandle_5d92b0
{
    std::uint32_t value;  // 00
};

extern const std::uint32_t g_unk_219e55c;

void CreateRefHandle_17e640(RefHandle_5d92b0& a_out, TargetRef_5d92b0* a_ref);

// The owner of the target list. The class is not identified: the known layout of the non-actor magic
// caster has no such list at this offset.
struct NonActorMagicCaster_5d92b0
{
    void AddTarget(TargetRef_5d92b0* a_ref);  // compared: 0x5d92b0

    std::uint8_t unk00[0x8];                                           // 00
    BSTArray<RefHandle_5d92b0, BSTArrayHeapAllocator> targets;         // 08
};

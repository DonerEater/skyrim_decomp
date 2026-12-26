// Source exposure: mixed (community headers; the pinned image listing; BSTEventSource.h, AutoMemContext.h, BSSpinLock.h, Character_6a6cb0.h and Obj549350.h as cited).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x6a6cb0 (reconstruction/skyrim_shared/actors/Character_6a6cb0.cpp).
// Owner552f10, Function552f10, kQueryMemoryContext552f10, holder00, a_arg, context, inner, object, query, target, lock: GUESS(low) STANDIN
// BSAutoLock, event_source_send: from leaves/BSTEventSource.h, labelled there
// AutoMemContext, BSSpinLock: from bscore/AutoMemContext.h, bscore/BSSpinLock.h, labelled there
// DataA549350, Function549350, Obj549350, unk00: from unmapped/support/Obj549350.h, labelled there
// GetEntries, Holder6a6cb0, Holder6a6cb0::Unk_02, NiPointer, Object6a6cb0, _ptr, count, index, record: from skyrim_shared/actors/Character_6a6cb0.h, labelled there
#pragma once

#include <cstdint>

#include "../../unmapped/support/Obj549350.h"
#include "Character_6a6cb0.h"

// A partial view of the class that owns the function; its name is a placeholder.
class Owner552f10
{
public:
    static constexpr std::uint32_t kQueryMemoryContext552f10 = 0x3A;  // guess: the memory context of this query

    // Within its memory context, asks the first holder for its object; when there is one, hands the entry at that object's current index to the query object under the object's lock.
    void Function552f10(void* a_arg);

    // the object that hands out the target
    Holder6a6cb0 holder00;  // 00
};

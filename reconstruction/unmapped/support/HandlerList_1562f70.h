// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandlerList_1562f70: GUESS(low) STANDIN
// Append, unk00, lock, kNodeMemoryContext, a_last, a_id, a_value: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bscore/AutoMemContext.h"
#include "unmapped/support/FreeFunction_1562af0.h"

#include <cstddef>
#include <cstdint>

// A list of numbers with what belongs to them, changed under a lock of one word. The merged FreeFunction_1562af0.h has the
// nodes and the lock guard.
class HandlerList_1562f70
{
public:
    void Append(Node_1562af0**& a_last, std::uint32_t a_id, void* a_value);  // compared: 0x1562f70

    std::uint32_t unk00;  // 00
    long          lock;   // 04
};
static_assert(offsetof(HandlerList_1562f70, lock) == 0x4, "HandlerList_1562f70 lock offset");

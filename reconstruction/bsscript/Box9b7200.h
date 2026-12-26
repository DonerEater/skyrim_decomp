// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the table is the one of the merged BSTScatterTable_7c8140.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InnerTable9b7100, Box9b7200, BoxPointer9b7200, refCount, unk04, unk08, table, VisitEntry_9b7b10, a_key, a_value: GUESS(low) STANDIN; what the tables hold is not known
// BSTScatterTable_7c8140, BoxPointer, Box9b7330: declared in the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BoxPointer_42a650.h"
#include "bsscript/BSTScatterTable_7c8140.h"

// The table inside a box: from a key to a pair of counted objects.
// The merged unmapped/support/BoxScatterTable_9b7100.h has this destructor as one of its BoxScatterTable; the class here
// stays on the table of BSTScatterTable_7c8140.h, whose KillTable this unit compares.
// The merged unmapped/support/Owner9b5c20_9b5c20.h and leaves/IntrusiveRefRelease.h declare 0x9b7200 as the destructor of a
// map type of their own. A destructor that only calls KillTable would do the same; it is written as KillTable here because the
// merged table has no destructor.
class InnerTable9b7100 : public BSTScatterTable_7c8140<std::uint64_t, BoxPointer<Box9b7330>>
{
public:
    ~InnerTable9b7100();  // callee at 0x9b7100, declared only
};
static_assert(sizeof(InnerTable9b7100) == 0x28, "InnerTable9b7100 size");

struct Box9b7200
{
    // volatile: the count is changed by locked instructions, whose intrinsic takes a volatile long
    volatile long    refCount;  // 00
    std::uint32_t    unk04;     // 04
    std::uint64_t    unk08;     // 08
    InnerTable9b7100 table;     // 10
};
static_assert(sizeof(Box9b7200) == 0x38, "the size the release gives");

using BoxPointer9b7200 = BoxPointer<Box9b7200>;

// Called for every entry before it is destroyed; the function at this address is empty.
// noexcept: the compared cleanup opens no separate unwind state for the entry callback (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void VisitEntry_9b7b10(const std::uint64_t& a_key, const BoxPointer9b7200& a_value) noexcept;  // callee at 0x9b7b10, declared only

static_assert(sizeof(BSTScatterTable_7c8140<std::uint64_t, BoxPointer9b7200>::Entry) == 0x18, "entry stride");

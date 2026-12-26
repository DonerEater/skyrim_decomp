// Source exposure: mixed (the pinned image listing; community declarations through HeapString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapString: declared and labelled in the included header
// NameKeyHash_e16310, NameKeye16310, GetHash, owner, name, flags, unk00, unk08, a_key: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "HeapString.h"

// guess: a resource that is known by its owner, its name and flags.
struct NameKeye16310
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t owner;  // 10; an address, used as a number
    HeapString    name;   // 18
    std::uint32_t flags;  // 20
};

class NameKeyHash_e16310
{
public:
    std::uint64_t GetHash(const NameKeye16310& a_key) const;  // compared: 0xe16310; a virtual table names it
};

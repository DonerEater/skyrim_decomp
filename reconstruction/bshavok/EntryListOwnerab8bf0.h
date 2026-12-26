// Source exposure: mixed (community headers (CommonLibSSE-NG); the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryListOwnerab8bf0, EntryListOwnerab8bf0::GetTotal, EntryListOwnerab8bf0::unk00, EntryListOwnerab8bf0::unk08, EntryListOwnerab8bf0::unk10, EntryListOwnerab8bf0::unk18, EntryListOwnerab8bf0::unk20, EntryListOwnerab8bf0::unk28, EntryListOwnerab8bf0::entries: GUESS(low) STANDIN; the owner class is not identified
// Entryab8bf0, Entryab8bf0::unk00, Entryab8bf0::amount, Entryab8bf0::unk10, total: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// An entry with a number that its owner adds up.
struct Entryab8bf0
{
    std::uint64_t unk00;   // 00
    std::int64_t  amount;  // 08
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(Entryab8bf0) == 0x18, "Entryab8bf0 size");

class EntryListOwnerab8bf0
{
public:
    std::int64_t GetTotal() const;  // compared: 0xab8bf0

    std::uint64_t        unk00;    // 00
    std::uint64_t        unk08;    // 08
    std::uint64_t        unk10;    // 10
    std::uint64_t        unk18;    // 18
    std::uint64_t        unk20;    // 20
    std::uint64_t        unk28;    // 28
    hkArray<Entryab8bf0> entries;  // 30
};
static_assert(offsetof(EntryListOwnerab8bf0, entries) == 0x30, "entries offset");

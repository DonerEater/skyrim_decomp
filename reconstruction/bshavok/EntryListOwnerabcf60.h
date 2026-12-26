// Source exposure: mixed (community headers (CommonLibSSE-NG); the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryListOwnerabcf60, EntryListOwnerabcf60::GetTotal, EntryListOwnerabcf60::unk00, EntryListOwnerabcf60::unk08, EntryListOwnerabcf60::entries: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "EntryListOwnerab8bf0.h"

class EntryListOwnerabcf60
{
public:
    std::int64_t GetTotal() const;  // compared: 0xabcf60

    std::uint64_t        unk00;    // 00
    std::uint64_t        unk08;    // 08
    hkArray<Entryab8bf0> entries;  // 10
};
static_assert(offsetof(EntryListOwnerabcf60, entries) == 0x10, "entries offset");

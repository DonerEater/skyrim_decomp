// Source exposure: mixed (sibling game-code names, through the included header; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is that of the BSTStaticHashMap of CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InlineScatterTable_3255b0, InlineTableLayoutTraits, Entry, InlineTableHash, BSCRC32, hashValue, sentinel, T, N: GUESS(low) STANDIN
// buffer, entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; BSTStaticHashMapBase::Allocator there, with _buffer and _entries
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableEntry, Key, Value, uiSize, uiFree, uiLastFree, pNext: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
#pragma once

#include <cstdint>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

// In a namespace of its own, because bscore/BSTScatterTable.h has a namespace called BSCRC32.
namespace InlineTableHash
{
// The hash of a 32-bit key.
struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);  // callee at 0xce2570

    std::uint32_t hashValue;
};
}
using namespace InlineTableHash;

// The parameters of a table from a 32-bit key to a pointer that starts with N entries.
template <class T, unsigned int N>
using InlineTableLayoutTraits = BSTScatterTableTraits<std::uint32_t, T*, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy<std::uint32_t>, void, N>;

// The layout of a chained hash table with room for N entries, which are part of the table object. Its functions are those of
// BSTScatterTable with ScatterTableFixedStorage in bscore/BSTScatterTable.h; this view is for code that only reads such a table.
template <class T, unsigned int N>
class InlineScatterTable_3255b0 : public BSTScatterTableKernel<InlineTableLayoutTraits<T, N>>
{
public:
    using Entry = typename BSTScatterTableKernel<InlineTableLayoutTraits<T, N>>::EntryType;

    Entry* sentinel;   // 10
    Entry  buffer[N];  // 18
    Entry* entries;    // 18 + N * 18
};

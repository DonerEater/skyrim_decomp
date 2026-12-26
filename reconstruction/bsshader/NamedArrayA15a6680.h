// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations after the cited sibling and community headers; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142870000_d_o2.cpp:18 (the declaration of BSTArray::DestructItems)
// Adapted bodies: DestructItems follows momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// DestructItems, a_startIndex, a_count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NamedArrayA15a6680, NamedArrayB15a6710, name, items, unk08, unk28: GUESS(low) STANDIN; two element types that are told apart by their size, the item type of their arrays is not known
// BSFixedString, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"

// A name with an array of its own.
struct NamedArrayA15a6680
{
    BSFixedString   name;         // 00
    std::uint64_t   unk08;        // 08
    BSTArray<void*> items;        // 10
    std::uint8_t    unk28[0x10];  // 28
};
static_assert(sizeof(NamedArrayA15a6680) == 0x38, "NamedArrayA15a6680 size");

// Another name with an array of its own.
struct NamedArrayB15a6710
{
    BSFixedString   name;         // 00
    std::uint8_t    unk08[0x10];  // 08
    BSTArray<void*> items;        // 18
};
static_assert(sizeof(NamedArrayB15a6710) == 0x30, "NamedArrayB15a6710 size");

// Destroys a run of elements in place; the array keeps its storage.
template <class T>
void DestructItems(BSTArray<T>& a_array, std::uint32_t a_startIndex, std::uint32_t a_count)
{
    T* item = static_cast<T*>(a_array.data) + a_startIndex;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        item->~T();
        ++item;
    }
}

extern template void DestructItems<NamedArrayA15a6680>(BSTArray<NamedArrayA15a6680>&, std::uint32_t, std::uint32_t);  // compared: 0x15a6680
extern template void DestructItems<NamedArrayB15a6710>(BSTArray<NamedArrayB15a6710>&, std::uint32_t, std::uint32_t);  // compared: 0x15a6710
